#include <iostream>

#ifndef FIXED_HPP
#define FIXED_HPP

class Fixed
{
public:
  Fixed();
  Fixed(Fixed const &src);
  Fixed(const int iValue);
  Fixed(const float fValue);
  ~Fixed();

  Fixed &operator=(Fixed const &rhs);
  bool operator>(Fixed const &rhs);
  bool operator<(Fixed const &rhs);
  bool operator>=(Fixed const &rhs);
  bool operator<=(Fixed const &rhs);
  bool operator==(Fixed const &rhs);
  bool operator!=(Fixed const &rhs);
  Fixed operator*(Fixed const &rhs);
  Fixed operator+(Fixed const &rhs);
  Fixed operator-(Fixed const &rhs) const;
  Fixed operator-(Fixed const &rhs);
  Fixed operator/(Fixed const &rhs);
  Fixed &operator++(void);
  Fixed operator++(int);
  Fixed &operator--(void);
  Fixed operator--(int);

  static Fixed &min(Fixed &lhs, Fixed &rhs);
  static Fixed const &min(Fixed const &lhs, Fixed const &rhs);
  static Fixed &max(Fixed &lhs, Fixed &rhs);
  static Fixed const &max(Fixed const &lhs, Fixed const &rhs);

  float toFloat(void) const;
  int toInt(void) const;
  int getRawBits(void) const;
  static int getFractBits(void);
  void setRawBits(int const raw);

private:
  int _fixedValue;
  static const int _fractBits = 8;
  static const float _epsilon;
};

std::ostream &operator<<(std::ostream &o, Fixed const &rhs);

#endif

// EPSILON = 2^-(_fractBits)
/*
2. La méthode du Produit Vectoriel (Orientation)Cette méthode est très visuelle.
Imaginez que vous marchez sur le périmètre du triangle de $A$ vers $B$, puis
vers $C$. Si le point $P$ est toujours du même côté (toujours à votre gauche ou
toujours à votre droite) pour les trois segments, alors il est à l'intérieur.
Mathématiquement, on calcule le produit vectoriel (en 2D, on l'appelle souvent
le déterminant ou "cross product $z$-component") pour chaque côté. La fonction
pour calculer le produit vectoriel de deux vecteurs formés par $(P_1, P_2)$ et
le point $P$ est :$$Cross(P_1, P_2, P) = (x_2 - x_1)(y_P - y_1) - (y_2 -
y_1)(x_P - x_1)
$$Le testCalculez les trois valeurs suivantes :$d_1 = Cross(A, B, P)$$d_2 =
Cross(B, C, P)$$d_3 = Cross(C, A, P)$Verdict :Si $d_1$, $d_2$ et $d_3$ sont tous
positifs OU tous négatifs, le point est dans le triangle. Si l'un d'eux est 0,
le point est sur un bord.Si les signes sont mélangés, le point est à
l'extérieur.
*/
