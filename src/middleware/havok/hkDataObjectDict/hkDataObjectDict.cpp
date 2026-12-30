// hkDataObjectDict: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkDataObjectDict.h
#include "types/hkDataObjectDict.h"
#include "types/StructArrayImplementation.h"
#include "skd_ints.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140c5eb90.h"
namespace {
// Struct_140c5ed20_matched: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5ed20_matched {
    unsigned char _pad_0[0x20];
    long long unk20;  // 20
};
static_assert(sizeof(Struct_140c5ed20_matched) == 0x28, "Struct_140c5ed20_matched layout");
}
namespace {
// Struct_140c5ed20_level: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c5ed20_level {
    unsigned char _pad_0[0x28];
    void* parentLevel;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    Struct_140c5ed20_matched* entries;    // 40  src: GUESS (medium)
    int levelCount;                          // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c5ed20_level) == 0x50, "Struct_140c5ed20_level layout");
}
// Compares a signed 32-bit index against the count at offset +0x20.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
namespace {
// Struct_140c62ae0_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c62ae0_unk10 {
    unsigned char _pad_0[0x18];
    char* allocator;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c62ae0_unk10) == 0x20, "Struct_140c62ae0_unk10 layout");
}
namespace {
// Struct_140c62ae0_keyBuffer_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c62ae0_keyBuffer_el {
    unsigned char _pad_0[0x8];
    unsigned char valueStorage[0x8];  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140c62ae0_keyBuffer_el) == 0x10, "Struct_140c62ae0_keyBuffer_el layout");
}
namespace {
// Struct_140c62ae0_unk40_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c62ae0_unk40_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140c62ae0_unk40_el) == 0x28, "Struct_140c62ae0_unk40_el layout");
}
namespace {
// Struct_140c62ae0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c62ae0_self {
    unsigned char _pad_0[0x24];
    unsigned int entryCapacity;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c62ae0_self) == 0x28, "Struct_140c62ae0_self layout");
}
namespace {
// Struct_140c62ae0_matchedEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c62ae0_matchedEntry {
    unsigned char _pad_0[0x18];
    int valueType;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140c62ae0_matchedEntry) == 0x20, "Struct_140c62ae0_matchedEntry layout");
}
namespace {
// Struct_140c62ae0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c62ae0_node {
    unsigned char _pad_0[0x28];
    void* parent;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x10];
    Struct_140c62ae0_unk40_el* members;   // 40  src: GUESS (medium)
    int memberCount;                          // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140c62ae0_node) == 0x50, "Struct_140c62ae0_node layout");
}
extern "C" void FreeValues_604c0(int, void*, int);

// sub_140c5ed20  name: hkDataObjectDict::_hasMember  // src: FO4_PDB (?_hasMember@hkDataObjectDict@@QEBAIUInternedString@?A0x16f27cb8@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.3, 6.5 above the next one)
// sub_140c5ed20 -- StructArrayImplementation: is `key` a known field?  Scans this level's 16-byte
//   entries (+0x18, count +0x20) for the key (-> 1), then each parent level (+0x10, chained at +0x28)
//   whose 0x28-byte entries (+0x40, count +0x48) are scanned; a match there returns whether that
//   entry's qword at +0x20 is non-null.
unsigned int hkDataObjectDict::_hasMember(s64 key /* src: GUESS (medium) */) {
    SKD_FN(140c5ed20);
    StructArrayImplementation* self /* src: GUESS (high) */ = (StructArrayImplementation*)this;
    int entryCount = *(int*)&self->elementClass;  // src: GUESS (medium) entry count of this level
    if (entryCount > 0) {
        long long* entry = *(long long**)&self->memberDataSize;  // src: GUESS (medium) 16-byte entry array
        for (long long i = 0; i < entryCount; ++i, entry += 2)  // src: GUESS (high) loop index
            if (*entry == key)
                return 1;
    }
    // walk the parent-level chain; each level keeps its 0x28-byte entries at +0x40
    for (Struct_140c5ed20_level* level = (Struct_140c5ed20_level*)self->memberDataData; level; level = (Struct_140c5ed20_level*)level->parentLevel) {  // src: GUESS (medium) parent level chain
        int levelCount = level->levelCount;  // src: GUESS (medium) entry count of parent level
        int entryIndex = 0;  // src: GUESS (high) entry index
        long long* entry = (long long*)level->entries;  // src: GUESS (medium) 0x28-byte entry array
        for (long long i = 0; i < levelCount; ++i, ++entryIndex, entry += 5) {  // src: GUESS (high) loop index
            if (*entry == key) {
                Struct_140c5ed20_matched* matched = &level->entries[(long long)entryIndex];  // src: GUESS (medium) matched entry
                if (!matched)
                    return 0;
                return matched->unk20 != 0;
            }
        }
    }
    return 0;
}

// sub_140c61a30  name: hkDataObjectDict::isValid  // src: HAVOK_SDK (slot 0x6 of hkDataObjectImpl: std::int32_t isValid(std::int32_t it); class hkDataObjectDict by the exe's RTTI, vtbl_141a17680+0x30)
// locals: src: GUESS (confidence: high) (named from their use)
// Compares a signed 32-bit index against the count at offset +0x20.
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and this is a
// virtual: its callers may test eax). The value in al is unchanged.
unsigned int hkDataObjectDict::isValid_140c61a30(int index /* src: GUESS (high) */) {
    SKD_FN(140c61a30);
    const hkDataObjectDict* self = (const hkDataObjectDict*)this;
    return (unsigned int)(bool)(index < (const int)self->memberCount);
}

// sub_140c62ae0  name: hkDataObjectDict::selfDestruct  // src: FO4_PDB (hkDataObjectDict::selfDestruct, Diaphora partial match (Local affinity, ratio 0.843), agrees with candidate rank 1)
// sub_140c62ae0: resolve pending keyed entries via node list, then flush buffer through vtable and reset state.
__int64 hkDataObjectDict::selfDestruct() {
    SKD_FN(140c62ae0);
    StructArrayImplementation* self /* src: GUESS (high) */ = (StructArrayImplementation*)this;
    int entryIndex = 0;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (medium)
    if (*(int*)&self->elementClass > 0) {
        __int64 entryOffset = 0;  // src: GUESS (high)
        do {
            char* keyBuffer = *(char**)&self->memberDataSize;  // src: GUESS (medium)
            Struct_140c62ae0_node* node = (Struct_140c62ae0_node*)self->memberDataData;  // src: GUESS (medium)
            int matchIndex = 0;  // src: GUESS (medium)
            s64 probeCount = 0;  // src: GUESS (medium)
            if (node) {
                while (1) {
                    matchIndex = 0;
                    probeCount = 0;
                    if (node->memberCount > 0)
                        break;
                LABEL_8:
                    node = (Struct_140c62ae0_node*)node->parent;
                    if (!node)
                        goto LABEL_12;
                }
                char* entry = (char*)node->members;  // src: GUESS (medium)
                while (*(__int64*)entry != *(__int64*)(entryOffset + (__int64)keyBuffer)) {
                    ++matchIndex;
                    ++probeCount;
                    entry += 0x28;
                    if (probeCount >= node->memberCount)
                        goto LABEL_8;
                }
                Struct_140c62ae0_matchedEntry* matchedEntry = (Struct_140c62ae0_matchedEntry*)(node->members)[matchIndex].unk00;  // src: GUESS (medium)
                if (matchedEntry)
                    FreeValues_604c0(matchedEntry->valueType, ((Struct_140c62ae0_keyBuffer_el*)keyBuffer)[entryIndex].valueStorage, 1);
            }
        LABEL_12:
            ++entryIndex;
            entryOffset += 0x10;
        } while (entryIndex < *(int*)&self->elementClass);
    }
    Struct_140c5eb90* head = self->memberDataData;  // src: GUESS (medium)
    unsigned flushCount = ((Struct_140c62ae0_self*)self)->entryCapacity;  // src: GUESS (medium)
    hkMemoryAllocator* /* src: FO4_PDB */ flushTarget = (hkMemoryAllocator*)((Struct_140c62ae0_unk10*)head->unk10)->allocator;  // src: GUESS (medium)
    *(int*)&self->elementClass = 0;
    result = (__int64)head;
    if ((int)flushCount >= 0)
        result = ((long long (*)(void*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)flushTarget)->bufFree)(flushTarget, *(void**)&self->memberDataSize, 0x10u * flushCount);
    ((Struct_140c62ae0_self*)self)->entryCapacity = (int)0x80000000;
    *(long long*)&self->memberDataSize = 0;
    return result;
}
