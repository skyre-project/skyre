// name: CompareEntryBit9  // src: GUESS (confidence: low) (empty-slot 0xFFFF check, then XORs bit 9 of two flag words via refcounted lookup, called from CheckS)
// sub_1411c6ff0: look up entry a3 in a4's word table; if valid, XOR-compare bit 9 of both records, then release the refcounted lookup object
#include "polymorphic_object.h"
#include "types/BSNavmesh.h"
#include <intrin.h>

namespace {
// Struct_1411c6ff0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411c6ff0_obj {
    unsigned char _pad_0[0x28];
    char* triangles;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c6ff0_obj) == 0x30, "Struct_1411c6ff0_obj layout");
}

namespace {
// Struct_1411c6ff0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411c6ff0_table {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411c6ff0_table) == 0x10, "Struct_1411c6ff0_table layout");
}

extern "C" unsigned char BSNavmesh_GetMatchingTri_df950(void* self, int a2, int a3, void* outPtr, void* a5);  // 1411df950

namespace {
struct RefGuard {
    char* obj;
    ~RefGuard() {
        if (obj && _InterlockedExchangeAdd((volatile long*)(obj + 8), -1) == 1)
            ((PolymorphicObject*)obj)->DeletingDtor(1);  // last ref: vtbl slot 0 with edx = 1 (retail +0x85)
    }
};
}

extern "C" __int64 sub_1411c6ff0(BSNavmesh* ctx /* src: GUESS (low) */, int kind /* src: GUESS (low) */, int index /* src: GUESS (medium) */, Struct_1411c6ff0_table* table /* src: GUESS (medium) */) {
    unsigned short entryIndex;  // src: GUESS (low)
    unsigned char result;
    // 0xFFFF marks an empty slot in the word table
    unsigned short word = *(unsigned short*)((char*)table + 2 * (__int64)index + 6);  // src: GUESS (low)
    result = (word == 0xFFFF);
    if (word != 0xFFFF) {
        RefGuard guard;  // src: GUESS (low)
        guard.obj = 0;
        unsigned char found = BSNavmesh_GetMatchingTri_df950(ctx, kind, index, &guard.obj, &entryIndex);  // src: GUESS (low)
        if (found) {
            // compare bit 9 of the two flag words (record from table vs. looked-up record)
            unsigned int bitA = table->flags >> 9;  // src: GUESS (low)
            unsigned int bitB = *(unsigned int*)(((Struct_1411c6ff0_obj*)guard.obj)->triangles + 0x10 * (long long)entryIndex + 0xC) >> 9;  // src: GUESS (low)
            result = (bitA ^ bitB) & 1;
        }
    }
    return result;
}
