// name: hkbReferencePoseGenerator_finishLoadedObject  // src: EXE (hkTypeInfo record 14325d380 "hkbReferencePoseGenerator": finish function)
// sub_140addae0: hkbReferencePoseGenerator-style ctor; inits fields, sets vptrs, calls sub_140aa77c0(this+0x38)
#include "types/hkbReferencePoseGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

extern "C" char* hkStringPtr_ctor_a77c0(char* a);  // 140aa77c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_1419dea60[];

extern "C" void sub_140addae0(hkbReferencePoseGenerator* a1) {
    if (a1) {
        a1->cachedBindables.capacityAndFlags = 0x80000000u;
        a1->cachedBindables.data = 0;
        a1->cachedBindables.size = 0;
        a1->areBindablesCached = 0;
        *(void**)a1 = hkbNode_vftable;
        hkStringPtr_ctor_a77c0((char*)&a1->name);
        a1->id = 0xFFFF;
        *(void**)a1 = hkbReferencePoseGenerator_vftable;
    }
}
