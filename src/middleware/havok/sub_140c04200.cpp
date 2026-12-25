// name: hkpTypedBroadPhaseDispatcher::addPairs  // src: HAVOK_SDK (called from a matched function 0.798; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpTypedBroadPhaseDispatcher::addPairs(hkpTypedBroadPhaseHandlePair *,int,hkpCollidableCollidableFilter const *)const)
// sub_140c04200 -- for each of n 16-byte pair records (two refs): ask the comparer (vfunc[1]) whether the pair matches; if so dispatch to the
// handler object table entry [kindA*8 + kindB] (kinds are signed bytes at +4 of each ref's target) via handler->vfunc[1](handler, pair).
#include "field_vcall_fixed_strings_ref.h"
extern "C" void sub_140c04200(char* self, char** e, int n, char** cmp) {
    while (--n >= 0) {
        char tmp[8];
        char* a = e[0];
        char* b = e[1];
        char* r = VF_(cmp, 8, char* (*)(void*, void*, char*, char*))(cmp, tmp, a + (long long)(signed char)a[5], b + (long long)(signed char)b[5]);
        if (*r) {
            char* t = ((char**)self)[((long long)(signed char)e[1][4] + (long long)(signed char)e[0][4] * 8)];
            VF_(t, 8, void (*)(void*, void*))(t, e);
        }
        e += 2;
    }
}
