// NiTriStripsData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTriStripsData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiTriStripsData.cpp.
#include "types/NiTriStripsData.h"
#include "skd_ints.h"

namespace {
// Struct_140f19030_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140f19030_owner {
    unsigned char _pad_0[0x18];
    int refCount;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f19030_owner) == 0x1C, "Struct_140f19030_owner layout");
}

// Opaque_140f18700_lengths: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f18700_lengths;

// Opaque_140f19030_group: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f19030_group;

// Opaque_140f19030_ownerSave: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f19030_ownerSave;

// Opaque_140f19030_ownerSave2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f19030_ownerSave2;
extern "C" void NiObjectGroup_dtor(void* a);  // 140f06bb0
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140f18fc0  name: NiTriStripsData::SetData  // src: FO4_PDB (order: between 140f18f10 and 140f19190; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 102, here 96)
long long NiTriStripsData::SetData(uint16_t stripCount /* src: GUESS (high) */, void* stripLengths /* src: GUESS (high) */, void* stripLists /* src: GUESS (high) */) {
    SKD_FN(140f18fc0);
    // Read the current group; if one is set, clear it before replacing the strip data.
    long long prevGroup = (long long)this->GetGroup();  // src: GUESS (medium)
    if (prevGroup)
        prevGroup = ((long long (*)(void*, int))(*(NiTriStripsData_vtbl**)(this))->SetGroup)(this, 0);
    this->strips = stripCount;
    this->pusStripLengths = stripLengths;
    this->pusStripLists = stripLists;
    return prevGroup;  // src: GUESS (low)
}

// sub_140f19030  name: NiTriStripsData::Replace  // src: LE_MAP (?Replace@NiTriStripsData@@QAEXGPAG0@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Sets the two owner pointers at +0x78/+0x80 with refcount release, stores count at +0x70 and a running word sum at +0x68.
short NiTriStripsData::Replace(unsigned short stripCount /* src: GUESS (high) */, short* stripLengths /* src: GUESS (medium) */, char* stripLists /* src: GUESS (medium) */) {
    SKD_FN(140f19030);
    Opaque_140f19030_group* group = (Opaque_140f19030_group*)this->GetGroup();  // src: GUESS (low)
    short retval = (short)(size_t)group;  // src: GUESS (low)
    Opaque_140f18700_lengths* oldLengths = (Opaque_140f18700_lengths*)this->pusStripLengths;  // src: GUESS (medium)
    if (group) {
        if (stripLengths != (short*)oldLengths) {
            Struct_140f19030_owner* owner = (Struct_140f19030_owner*)this->GetGroup();  // src: GUESS (low)
            Opaque_140f19030_ownerSave* ownerSave = (Opaque_140f19030_ownerSave*)owner;  // src: GUESS (low)
            // drop this owner's reference; free the group when the last one releases
            if (--owner->refCount == 0) {
                NiObjectGroup_dtor(owner);  // src: GUESS (low)
                operator_delete_sized(ownerSave, 0x20);
            }
        }
        if (stripLists != (char*)this->pusStripLists) {
            Struct_140f19030_owner* owner = (Struct_140f19030_owner*)this->GetGroup();  // src: GUESS (low)
            Opaque_140f19030_ownerSave2* ownerSave2 = (Opaque_140f19030_ownerSave2*)owner;  // src: GUESS (low)
            // same release for the strip-list owner
            if (--owner->refCount == 0) {
                NiObjectGroup_dtor(owner);  // src: GUESS (low)
                operator_delete_sized(ownerSave2, 0x20);
            }
        }
    } else {
        if (stripLengths != (short*)oldLengths)
            crt_NiFree((char*)oldLengths);
        char* oldLists = (char*)this->pusStripLists;  // src: GUESS (medium)
        if (stripLists != oldLists)
            crt_NiFree(oldLists);
    }
    unsigned short wordSum = 0;  // src: GUESS (medium)
    this->pusStripLists = stripLists;
    this->strips = stripCount;
    this->pusStripLengths = stripLengths;
    this->triangles = 0;
    if (stripCount) {
        u64 remaining = stripCount;  // src: GUESS (high)
        do {
            short stripWord = *stripLengths++;  // src: GUESS (medium)
            retval = stripWord - 2;
            wordSum = wordSum + retval;
            this->triangles = wordSum;
            --remaining;
        } while (remaining);
    }
    return retval;  // src: GUESS (low)
}
