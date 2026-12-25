// Form-factory static-initializer thunks, as retail does them:
//   sub_1401e2de0(type, &GLOBAL);          registers the factory by form type
//   *(void**)&GLOBAL = &vtbl_<retail>;     ConcreteObjectFormFactory<...>::`vftable'
//   atexit(<dtor thunk>);
// The factory is a retail global with a retail vtable. (An earlier C++ placement-new version gave it a
// compiler-made vtable whose undefined virtuals linked to a stub, so the factory's Create returned 0.)
#pragma once
#include <stdlib.h>
extern "C" void IFormFactory_RegisterFormFactory(char, void*);  // 1401e2de0
#define M1C_FAC(THUNK, GLOBAL, DTOR, TYPE, VTBL)                                 \
    extern "C" char GLOBAL[];                                                    \
    extern "C" char VTBL[];                                                      \
    extern "C" void DTOR();                                                      \
    extern "C" void THUNK() {                                                    \
        IFormFactory_RegisterFormFactory((char)(TYPE), GLOBAL);                                     \
        *(void**)GLOBAL = VTBL;                                                  \
        atexit(DTOR);                                                            \
    }
