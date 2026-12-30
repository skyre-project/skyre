// name: hkbRagdollModifierUtils::rigidBodyRagdollControlsModifierModify  // src: LE_MAP (?rigidBodyRagdollControlsModifierModify@hkbRagdollModifierUtils@@SAXABVhkbRigidBodyRagdollControlsModifier@@AAVhkbGeneratorOutput@@@Z, matched by call graph: the one unmatched callee of a matched caller)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b289d0: builds a 0x80-aligned record from a1 (0x50..0x90) in TLS scratch, zero-fills index table, then fixes up the trailing field
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b289d0_unk90: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b289d0_unk90 {
    unsigned char _pad_0[0x30];
    char* boneIndices;  // 30  src: GUESS (medium)
};
}

namespace {
// Struct_140b289d0_trackInOut: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140b289d0_trackInOut {
    unsigned char _pad_0[0x8];
    int weight;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140b289d0_v14_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b289d0_v14_2 {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b289d0_v14_2) == 0x8, "Struct_140b289d0_v14_2 layout");
}

namespace {
// Struct_140b289d0_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b289d0_v14 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b289d0_v14) == 0x38, "Struct_140b289d0_v14 layout");
}

namespace {
// Struct_140b289d0_mod: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b289d0_mod {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x10];          // 70  src: SHAPE (embedded object: address only)
    int unk80;                          // 80
    unsigned char _pad_84[0xC];
    char* boneIndexArray;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_140b289d0_mod) == 0x98, "Struct_140b289d0_mod layout");
}

namespace {
// Struct_140b289d0_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b289d0_v3 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x48];
    unsigned char paletteTrack[0x4];           // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    short paletteOffset;                        // 54  src: GUESS (medium)
    unsigned char _pad_56[0x2];
};
static_assert(sizeof(Struct_140b289d0_v3) == 0x58, "Struct_140b289d0_v3 layout");
}

namespace {
// Struct_140b289d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b289d0_v6 {
    short capacity;  // 00  src: GUESS (medium)
    unsigned char _pad_2[0x4];
    short elementSize;  // 06  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b289d0_v6) == 0x8, "Struct_140b289d0_v6 layout");
}

namespace {
// Struct_140b289d0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b289d0_v7 {
    unsigned char _pad_0[0x38];
    int boneIndexCount;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b289d0_v7) == 0x3C, "Struct_140b289d0_v7 layout");
}

namespace {
// Struct_140b289d0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b289d0_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140b289d0_Value) == 0x28, "Struct_140b289d0_Value layout");
}

namespace {
// Struct_140b289d0_v19: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b289d0_v19 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140b289d0_v19) == 0x30, "Struct_140b289d0_v19 layout");
}

namespace {
// Struct_140b289d0_v21: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b289d0_v21 {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x4C];
    short paletteOffset;  // 54  src: GUESS (low)
    unsigned char _pad_56[0xA];
    short intTrackCapacity;  // 60  src: GUESS (low)
    unsigned char _pad_62[0x2];
    short intTrackOffset;  // 64  src: GUESS (low)
    unsigned char _pad_66[0x2];
    int intTrackWeight;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140b289d0_v21) == 0x70, "Struct_140b289d0_v21 layout");
}

extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void* hkbGeneratorOutputUtils_overlayPaletteTrack(short** trackIn, void* trackInOut);  // 140aec1b0
extern "C" void hkLifoAllocator_slowBlockFree(void* self, void* p, int n);  // 140aa3430
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a844;

namespace {
struct Tmp {
    short w[2];
    int i1;
    int f1;
    short s2;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b289d0(char* mod /* name src: FO4_PDB */, char** inOut /* name src: FO4_PDB */) {
    Struct_140b289d0_v3* trackHeader = (Struct_140b289d0_v3*)*inOut;
    if (trackHeader->trackCount > 4) {
        char* trackData = (char*)trackHeader + trackHeader->paletteOffset;
        Struct_140b289d0_v6* unk50 = (Struct_140b289d0_v6*)&trackHeader->paletteTrack;
        char* trackInOut[2];
        trackInOut[1] = trackData;
        Struct_140b289d0_v7* unk90 = (Struct_140b289d0_v7*)((Struct_140b289d0_mod*)mod)->boneIndexArray;
        int unk38 = 0;
        trackInOut[0] = (char*)unk50;
        int unk00 = unk50->capacity;
        bool hasTrack;
        if (unk90) {
            unk38 = unk90->boneIndexCount;
            hasTrack = unk00 >= unk38;
        } else {
            hasTrack = true;
        }
        if (unk00 > 0 && hasTrack) {
            int alignedBytes = (unk00 * unk50->elementSize + 0xF) & 0xFFFFFFF0;
            hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int blockBytes = (alignedBytes + unk00 + 0x7F) & 0xFFFFFF80;
            Struct_140b289d0_v14* current = (Struct_140b289d0_v14*)Value->stack.cur;
            char* newCurrent = (char*)current + blockBytes;
            if (blockBytes > Value->stack.slabSize || newCurrent > (char*)Value->stack.end)
                current = (Struct_140b289d0_v14*)hkLifoAllocator_allocateFromNewSlab(Value, blockBytes);
            else
                Value->stack.cur = newCurrent;
            _mm_store_si128((__m128i*)((Struct_140b289d0_v14_2*)current)->unk00, *(__m128i*)((Struct_140b289d0_mod*)mod)->unk50);
            _mm_store_si128((__m128i*)&current->unk10, *(__m128i*)((Struct_140b289d0_mod*)mod)->unk60);
            _mm_store_si128((__m128i*)&current->unk20, *(__m128i*)((Struct_140b289d0_mod*)mod)->unk70);
            char* paletteOut = (char*)current + alignedBytes;
            _mm_store_si128((__m128i*)&current->unk30, *(__m128i*)&((Struct_140b289d0_mod*)mod)->unk80);
            hkString_memSet(paletteOut, (char*)(unsigned long long)(unsigned)(-(unk38 != 0)), (char*)(long long)unk00);
            for (int i = 0; i < unk38;) {
                char* t = ((Struct_140b289d0_unk90*)(((Struct_140b289d0_mod*)mod)->boneIndexArray))->boneIndices;
                short idx = ((short*)t)[i];
                i++;
                paletteOut[idx] = 0;
            }
            Tmp tmp;
            tmp.f1 = 0x3F800000;
            tmp.w[1] = 1;
            tmp.w[0] = unk00;
            tmp.i1 = 0x400000;
            tmp.s2 = 2;
            short* trackIn[2];
            trackIn[0] = tmp.w;
            trackIn[1] = (short*)current;
            hkbGeneratorOutputUtils_overlayPaletteTrack(trackIn, trackInOut);
            ((Struct_140b289d0_trackInOut*)trackInOut[0])->weight = 0x3F800000;
            hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            int size = (blockBytes + 0xF) & 0xFFFFFFF0;
            if (blockBytes > memoryRouter->stack.slabSize || (char*)current + size != (char*)memoryRouter->stack.cur || (char*)memoryRouter->stack.firstNonLifoEnd == (char*)current)
                hkLifoAllocator_slowBlockFree(memoryRouter, current, size);
            else
                memoryRouter->stack.cur = current;
        }
    }
    Struct_140b289d0_v21* reloadedHeader = (Struct_140b289d0_v21*)*inOut;
    if (reloadedHeader->trackCount > 5 && reloadedHeader->intTrackCapacity > 0) {
        *(int*)((char*)reloadedHeader + reloadedHeader->intTrackOffset) = ((Struct_140b289d0_mod*)mod)->unk80;
        reloadedHeader->intTrackWeight = 0x3F800000;
    }
}
