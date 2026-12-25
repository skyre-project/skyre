// Moon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Moon.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with Moon.cpp.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/Moon.h"
#include "global_names.h"  // global names
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" char DAT_143436648[];
extern "C" char DAT_14331d820[];
namespace {
__forceinline char** relBlock(Moon* self, long off) {
    char* holder = *(char**)((char*)self + off);  // src: GUESS (low)
    char* listOwner = *(char**)(holder + 0x128);  // src: GUESS (low)
    char** result = 0;  // src: GUESS (medium)
    if (listOwner) {
        char** node = (*(char** (**)(void*))(*(char**)listOwner + 0x10))(listOwner);  // src: GUESS (low)
        bool found = false;  // src: GUESS (high)
        while (node) {
            if ((char*)node == BSSkyShaderProperty_ms_RTTI) {
                found = true;
                break;
            }
            node = (char**)node[1];
        }
        char* block = found ? listOwner : 0;  // src: GUESS (medium)
        if (block) {
            char** refObj = *(char***)(block + 0x98);  // src: GUESS (low)
            if (refObj) {
                *(char***)(block + 0x98) = 0;
                if (_InterlockedExchangeAdd((volatile long*)((char*)refObj + 8), -1) == 1)
                    ((NiRefObject*)refObj)->DeleteThis();
            }
            result = (char**)BSFixedString_assign_b11e0(block + 0xB0, g_EmptyFS);
        }
    }
    return result;
}
}

// sub_14040e770  name: Moon::RemoveTextures  // src: FO4_PDB (Moon::RemoveTextures, Diaphora partial match (Local affinity, ratio 0.703), agrees with candidate rank 1)
// sub_14040e770: double-block list walk, refcount release at +0x98, then sub_140eb11e0 on each of two sub-objects
char** Moon::RemoveTextures() {
    SKD_FN(14040e770);
    relBlock(this, 0x20);
    return relBlock(this, 0x28);
}
