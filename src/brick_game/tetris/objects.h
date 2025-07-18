#pragma once
#ifndef OBJECTS_H
#define OBJECTS_H

typedef enum { I, J, L, O, S, T, Z } tetramino_type_t;

typedef struct {
  int x;
  int y;
} point_t;

typedef struct {
  point_t pivot;
  point_t occupied[4];  // diviations from pivot
  tetramino_type_t type;
  int state;  // rotation array index, 0 - initial, cycles up
} tetramino_t;

#endif