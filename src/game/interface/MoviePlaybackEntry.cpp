// MoviePlaybackEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MoviePlaybackEntry.h
#include "types/MoviePlaybackEntry.h"
#include "array_element.h"
#include "public_slots.h"
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void MoviePlaybackEntry_Shutdown(MoviePlaybackEntry* self);  // 1411b22e0
namespace {
// Struct_1411b22e0_Fin_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411b22e0_Fin_p {
    unsigned char _pad_0[0x8];
    long long unk08;  // +08
    long long unk10;  // +10
    long long unk18;  // +18
    long long unk20;  // +20
    unsigned char unk28[0x8];  // 28
};
static_assert(sizeof(Struct_1411b22e0_Fin_p) == 0x30, "Struct_1411b22e0_Fin_p layout");
}
namespace {
// Struct_1411b22e0_holderA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411b22e0_holderA {
    unsigned char _pad_0[0x8];
    void* resource;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411b22e0_holderA) == 0x10, "Struct_1411b22e0_holderA layout");
}
namespace {
// Struct_1411b22e0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411b22e0_state {
    unsigned char _pad_0[0x18];
    unsigned int textureCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    void* textures;                        // 38  src: GUESS (medium)
    void* refArray;                        // 40  src: GUESS (low)
    unsigned char _pad_48[0x8];
    unsigned int refCount;  // 50  src: GUESS (low)
    unsigned char _pad_54[0x4];
    void* holderA;                        // 58  src: GUESS (low)
    void* holderB;                        // 60  src: GUESS (low)
};
static_assert(sizeof(Struct_1411b22e0_state) == 0x68, "Struct_1411b22e0_state layout");
}
extern "C" __declspec(dllimport) void BinkClose(void* h);
extern "C" long long BSRefCountedObject_DecRefAndFree(void* mm, void* p);  // 14100f190
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_143331f40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {
struct Fin {
    long long* p;
    ~Fin() {
        p[0] = 0;
        ((Struct_1411b22e0_Fin_p*)p)->unk08 = 0;
        ((Struct_1411b22e0_Fin_p*)p)->unk10 = 0;
        ((Struct_1411b22e0_Fin_p*)p)->unk18 = 0x3F800000;
        ((Struct_1411b22e0_Fin_p*)p)->unk20 = 0;
        *(((Struct_1411b22e0_Fin_p*)p)->unk28) = 0;
    }
};
}

// sub_1411b3950  name: MoviePlaybackEntry::~MoviePlaybackEntry  // src: GUESS (confidence: medium) (calls BinkPlayer::Shutdown)
// sub_1411b3950: forwards its single pointer argument to sub_1411b22e0 (EH-state thunk).
void MoviePlaybackEntry::Destruct_1411b3950() {
    SKD_FN(1411b3950);
    try {
        MoviePlaybackEntry_Shutdown(this);
    } catch (...) {
        throw;
    }
}

// sub_1411b22e0  name: MoviePlaybackEntry::Shutdown  // src: GUESS (confidence: medium) (calls BinkClose, releases refcounted arrays and sub-objects, deallocates state, zeroes the struct)
// Zeroes the player struct on scope exit, after the teardown below.
void MoviePlaybackEntry::Shutdown() {
    SKD_FN(1411b22e0);
    Fin fin{(long long*)this};  // src: GUESS (low) scope guard that zeroes the struct on exit
    if (this->binkHandle)
        BinkClose(this->binkHandle);
    Struct_1411b22e0_state* state = (Struct_1411b22e0_state*)this->videoTextures;  // src: GUESS (medium) sub-object at +0x08 of player
    if (state && state->textures) {
        // Release each entry of the 0x38 array (count at +0x18).
        for (unsigned idx = 0; idx < state->textureCount; ++idx) {  // src: GUESS (high) loop index
            volatile int* handle = *ARRAY_ELEMENT(volatile int*, state->textures, idx);  // src: GUESS (medium)
            if (handle)
                BSRefCountedObject_DecRefAndFree(BSGraphics_gRenderer, (void*)handle);
        }
        state->textures = 0;
        char** refArray = (char**)state->refArray;  // src: GUESS (medium) refcounted object array
        if (refArray) {
            unsigned refCount = state->refCount;  // src: GUESS (medium) element count
            if (refCount) {
                unsigned remaining = refCount;  // src: GUESS (high) loop counter
                do {
                    NiRefObject* obj = (NiRefObject*)*refArray;  // src: GUESS (medium) refcounted element
                    // Drop one reference; call the virtual destructor on the last release.
                    if (obj && _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                        obj->DeleteThis();
                    ++refArray;
                    --remaining;
                } while (remaining);
            }
            BSTArrayHeapAllocator_Deallocate(&state->refArray);
            state->refCount = 0;
        }
        Struct_1411b22e0_holderA* holderA = (Struct_1411b22e0_holderA*)state->holderA;  // src: GUESS (medium) sub-object with 0x68 size
        if (holderA) {
            void* inner = holderA->resource;  // src: GUESS (medium)
            ((void (*)(void*))(*(IUnknown_vtbl**)inner)->Release)(inner);
            operator_delete_sized(holderA, 0x68);
            state->holderA = 0;
        }
        Struct_1411b22e0_holderA* holderB = (Struct_1411b22e0_holderA*)state->holderB;  // src: GUESS (medium) sub-object with 0x80 size
        if (holderB) {
            void* inner = holderB->resource;  // src: GUESS (medium)
            ((void (*)(void*))(*(IUnknown_vtbl**)inner)->Release)(inner);
            operator_delete_sized(holderB, 0x80);
            state->holderB = 0;
        }
        // Run the one-time init guard unless it is already complete (value 2).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(state, false);  // MemoryManager::Deallocate
    }
}
