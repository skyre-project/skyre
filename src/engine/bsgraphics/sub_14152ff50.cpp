// name: BSShaderAccumulator::ProcessChildList  // src: GUESS (confidence: low) (walks child array at state+0x138, refcounts each child, dispatches per-child and calls a self+0x90 v)
#include "types/NiCamera.h"
#include "types/Struct_14152ff50.h"
#include "types/Struct_14152f7e0.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14152ff50_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14152ff50_child {
    unsigned char _pad_0[0x10];
    unsigned char sprite[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14152ff50_child) == 0x18, "Struct_14152ff50_child layout");
}

namespace {
// Struct_14152ff50_unk90: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14152ff50_unk90 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14152ff50_unk90) == 0x10, "Struct_14152ff50_unk90 layout");
}

namespace {
// Struct_14152ff50_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14152ff50_list {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14152ff50_list) == 0x20, "Struct_14152ff50_list layout");
}
// name: sub_14152ff50  // src: GUESS (confidence: low) (walks child array, refcounts children)
// Walks an object's child array; for each refcounted child, takes a ref and dispatches via sub_14152fc40 and a vtable call on self+0x90.
extern "C" char BSLensFlare_ProcessLightSource(Struct_14152ff50* self, char* a1, Struct_14152f7e0* light);
extern "C" void BSLensFlare_SetupSprite(void* self, const void* p, void* ref, bool b, int v11, unsigned int v10);  // 14152fc40
extern "C" char* DAT_143435c48;
extern "C" void* DAT_143435c68;
extern "C" int DAT_143435c3c;
extern "C" int DAT_143435c34;

extern "C" char sub_14152ff50(NiCamera* other /* src: GUESS (low) */, Struct_14152ff50* self /* src: GUESS (high) */, Struct_14152f7e0* state /* src: GUESS (medium) */) {
    long long result;  // src: GUESS (low) (reused as bool, then as pointer temp)
    result = BSLensFlare_ProcessLightSource(self, (char*)other, state);
    if ((char)result) {
        Struct_14152ff50_list* list = (Struct_14152ff50_list*)(state ? *(char**)&state->unk138 : g_pArrayObj);  // src: GUESS (medium) (container with count at +0x18)
        if (list) {
            char** cur = list->count ? (char**)list->elements : (char**)0;  // src: GUESS (medium) (iterator)
            for (;;) {
                unsigned long long count = (unsigned int)list->count;  // src: GUESS (medium) (element count)
                result = count ? (long long)list->elements + 8 * (long long)count : 0;
                if (cur == (char**)result)
                    break;
                volatile long* refCounted = *(volatile long**)((*cur) + 0x40);  // src: GUESS (medium) (refcount object)
                if (refCounted) {
                    int ctxB, ctxA;  // src: GUESS (low) (context values passed to sub_14152fc40)
                    if (state) {
                        ctxB = state->unk40;
                        ctxA = state->unk3C;
                    } else {
                        ctxB = g_BSShaderAccumulator_SelectActiveLights_index;
                        ctxA = g_BSShaderAccumulator_SelectActiveLights_count_2;
                    }
                    volatile long* refHolder = refCounted;  // src: GUESS (medium) (ref passed by address)
                    _InterlockedIncrement(refCounted + 2);
                    Struct_14152ff50_child* child = (Struct_14152ff50_child*)*cur;  // src: GUESS (medium) (child object)
                    refHolder = refCounted;
                    BSLensFlare_SetupSprite(self, &child->sprite, &refHolder, (char*)list == g_pArrayObj, ctxA, ctxB);
                    (*(void (**)(void*, void*, void*))((Struct_14152ff50_unk90*)self->unk90)->unk08)(&self->unk90, g_BSImagespaceShaderLensFlare_InitLensFlare_pNiRefObject, &self->unk1A8[0]);
                }
                ++cur;
            }
        }
    }
    return result;
}
