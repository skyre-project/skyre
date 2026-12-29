// name: hkLs_CollideAndAddNewConstraints  // src: GUESS (confidence: low) (goes over the entities of the local solve, notes the ones that were added and sets their inverse remaining time)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1410d94d0: per-entry update loop; registers entries into a growable array and sets 1/(t-a1) at +0x1CC.
#include "types/Struct_1410d7a70.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1410d94d0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d94d0_v10 {
    unsigned char _pad_0[0x170];
    unsigned char unk170[0x8];  // 170  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d94d0_v10) == 0x178, "Struct_1410d94d0_v10 layout");
}

namespace {
// Struct_1410d94d0_a4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410d94d0_a4 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
static_assert(sizeof(Struct_1410d94d0_a4) == 0x10, "Struct_1410d94d0_a4 layout");
}

namespace {
// Struct_1410d94d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410d94d0_p {
    unsigned char _pad_0[0x40];
    unsigned char unk40[0xC];           // 40  src: SHAPE (embedded object: address only)
    float unk4C;                        // 4C
    unsigned char unk50[0xC];           // 50  src: SHAPE (embedded object: address only)
    float unk5C;                        // 5C
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x8];           // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1410d94d0_p) == 0x78, "Struct_1410d94d0_p layout");
}

struct ArrData;

extern "C" void hkSweptTransformUtil_freezeMotionState_02bd0(float a, void* p);  // 140c02bd0
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" float sub_140b5b3c0(char* a);
extern "C" char DAT_1420bce08[];

extern "C" void sub_1410d94d0(float value /* src: GUESS (low) */, Struct_1410d7a70* object /* src: GUESS (low) */, char** states /* src: GUESS (low) */, ArrData* entities /* src: GUESS (low) */) {
    int index = 0;
    if (object->unk68 > 0) {
        float one = 1.0f;
        long long innerIndex = 0;
        do {
            Struct_1410d94d0_v10* entity = (Struct_1410d94d0_v10*)((char**)object->unk60)[innerIndex];
            Struct_1410d94d0_p* p = (Struct_1410d94d0_p*)&entity->unk170;
            hkSweptTransformUtil_freezeMotionState_02bd0(value, p);
            if ((*states)[innerIndex] != 0x10) {
                if (((Struct_1410d94d0_a4*)entities)->unk08 == (((Struct_1410d94d0_a4*)entities)->unk0C & 0x3FFFFFFF))
                    hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, entities, 8);
                ((char**)*(char***)entities)[(((Struct_1410d94d0_a4*)entities)->unk08)++] = (char*)entity;
                (*states)[innerIndex] = 0x10;
            }
            __m128 oldRotation = *(__m128*)&p->unk70;
            *(__m128*)&p->unk40 = *(__m128*)&p->unk50;
            (*(__m128*)&p->unk60) = oldRotation;
            p->unk4C = value;
            ++index;
            ++innerIndex;
            p->unk5C = one / (sub_140b5b3c0((char*)object->unk20) - value);
        } while (index < object->unk68);
    }
}
