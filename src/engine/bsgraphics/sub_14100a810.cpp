// name: BSGraphics_ProcessSlotTableBindings  // src: GUESS (confidence: low) (walks a 0x30-stride slot table over an index list capped at 8, calling vfuncs +0x40/+0x50 on per-slo)
// Walks the 0x30-byte slot table: per-slot vtable getters (+0x40 / +0x50) over up to 8 indices from DAT_1420cfc18.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14100a810_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14100a810_entry {
    unsigned char _pad_0[0xA48];
    void* texture;  // A48  src: GUESS (medium)
    unsigned char _pad_A50[0x8];
    void* resourceView;  // A58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14100a810_entry) == 0xA60, "Struct_14100a810_entry layout");
}

extern "C" char byte_1420d0408;
extern "C" char* DAT_143330188;
extern "C" int DAT_1420cfc18[];

namespace {
struct Buf {
    long long a;
    long long b;
    int c;
};
struct Big {
    long long q[5];
    int c;
};
}

extern "C" void sub_14100a810(long long ctx /* src: GUESS (low) */, int slotIndex /* src: GUESS (medium) */) {
    if (slotIndex == -1) return;
    if (!bValidateRenderTargets_Display) return;
    Struct_14100a810_entry* slot = (Struct_14100a810_entry*)(BSGraphics_pData + 0x30LL * slotIndex);  // src: GUESS (medium) slot table entry
    if (slot->texture) {
        void* getterA = slot->resourceView;  // src: GUESS (low) object at +0xa58
        Buf bufA;  // src: GUESS (medium) out-param for vfunc +0x40
        bufA.a = 0;
        bufA.b = 0;
        bufA.c = 0;
        (*(void (**)(void*, Buf*))(*(char**)getterA + 0x40))(getterA, &bufA);
        void* getterB = slot->texture;  // src: GUESS (low) object at +0xa48
        Big bufB;  // src: GUESS (medium) out-param for vfunc +0x50
        bufB.q[0] = 0;
        bufB.q[1] = 0;
        bufB.q[2] = 0;
        bufB.q[3] = 0;
        bufB.q[4] = 0;
        bufB.c = 0;
        (*(void (**)(void*, Big*))(*(char**)getterB + 0x50))(getterB, &bufB);
        unsigned count = 0;  // src: GUESS (medium) loop counter, capped at 8
        int* idxPtr = g_ImageSpaceManager_RenderEffectPasses_data;  // src: GUESS (medium) walks index list
        do {
            long long idx = *idxPtr;  // src: GUESS (medium) current slot index
            if ((int)idx == -1) break;
            Buf bufC;  // src: GUESS (medium) out-param for vfunc +0x40
            bufC.a = 0;
            bufC.b = 0;
            bufC.c = 0;
            Struct_14100a810_entry* entry = (Struct_14100a810_entry*)(BSGraphics_pData + 0x30LL * idx);  // src: GUESS (medium) slot table entry
            void* getterC = entry->resourceView;  // src: GUESS (low) object at +0xa58
            (*(void (**)(void*, Buf*))(*(char**)getterC + 0x40))(getterC, &bufC);
            void* getterD = entry->texture;  // src: GUESS (low) object at +0xa48
            if (getterD) {
                Big bufD;  // src: GUESS (medium) out-param for vfunc +0x50
                bufD.q[0] = 0;
                bufD.q[1] = 0;
                bufD.q[2] = 0;
                bufD.q[3] = 0;
                bufD.q[4] = 0;
                bufD.c = 0;
                (*(void (**)(void*, Big*))(*(char**)getterD + 0x50))(getterD, &bufD);
            }
            ++count;
            ++idxPtr;
        } while (count < 8);
    }
}
