// Copyright 2021 Manna Harbour
// https://github.com/manna-harbour/miryoku

// Gaming layer for Project Gorgon, replaces the Tap layer.
// Enter: hold Space (Nav), double-tap Tap. Leave: hold Backspace (Num), double-tap Base.
#define MIRYOKU_LAYER_TAP \
&kp Z,     &kp Q, &kp W, &kp E, &kp R,      &kp V, &kp N4,  &kp N5,      &kp N6,       &kp I, \
&kp LSHFT, &kp A, &kp S, &kp D, &kp F,      &kp U, &kp N1,  &kp N2,      &kp N3,       &kp P, \
&kp LCTRL, &kp X, &kp C, &kp O, &kp KP_NUM, &kp L, &kp TAB, &kp LC(TAB), &kp LC(BSPC), &kp M, \
U_NP, U_NP, U_LT(U_MEDIA, ESC), &kp SPACE, &kp TAB, U_LT(U_SYM, RET), U_LT(U_NUM, BSPC), U_LT(U_FUN, DEL), U_NP, U_NP
