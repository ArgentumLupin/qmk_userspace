#include "action_layer.h"
#include <stdio.h>

#define L_BASE 0
#define L_GAME          (1 << 1)
#define L_SWE           (1 << 2)
#define L_RIGHT         (1 << 3)
#define L_LEFT          (1 << 4)
#define L_UPPER_RIGHT   (1 << 5)
#define L_UPPER_LEFT    (1 << 6)
#define L_TOGGLE        (1 << 7)

#define L_TOGGLE_TRI ( L_TOGGLE  \
                       | L_RIGHT \
                       | L_LEFT  )

char layer_state_str[24];

const char *read_layer_state(void) {
  switch (layer_state)
  {
  case L_BASE:
    snprintf(layer_state_str, sizeof(layer_state_str), "Layer: QWERTY Eng");
    break;
  case L_GAME:
    snprintf(layer_state_str, sizeof(layer_state_str), "The Wheels of Fate are turning!");
    break;
  case L_SWE:
    snprintf(layer_state_str, sizeof(layer_state_str), "Layer: QWERTY Swe");
    break;
  case L_TOGGLE:
  case L_TOGGLE_TRI:
    snprintf(layer_state_str, sizeof(layer_state_str), "Layer: TOGGLE");
    break;
  default:
    snprintf(layer_state_str, sizeof(layer_state_str), "Layer: Undef-%u", layer_state);
  }

  return layer_state_str;
}
