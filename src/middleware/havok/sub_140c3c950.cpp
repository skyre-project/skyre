// name: hkNativePackfileUtils_LoadSections  // src: GUESS (confidence: medium) (copies the sections in their order, then applies the local and global fixups and returns the contents)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c3c950: unpacks and relocates sections in a serialized container
#include "types/Struct_140c3c8c0.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkPackfileSectionHeader.h"

namespace {
// Struct_140c3c950_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c3c950_a1 {
    unsigned char _pad_0[0x40];
    unsigned char sectionHeaders[0x8];  // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3c950_a1) == 0x48, "Struct_140c3c950_a1 layout");
}

namespace {
// Struct_140c3c950_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3c950_a3 {
    unsigned int magic;                 // 00  src: GUESS (medium)
    int contentsOffset;                          // 04  src: GUESS (medium)
    unsigned char freeSpace[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char sections[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk28;                        // 28
    unsigned char sectionStorage[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3c950_a3) == 0x38, "Struct_140c3c950_a3 layout");
}

namespace {
// Struct_140c3c950_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c3c950_v15 {
    unsigned char _pad_0[0x2C];
    int sectionSize;  // 2C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3c950_v15) == 0x30, "Struct_140c3c950_v15 layout");
}

namespace {
// Struct_140c3c950_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3c950_v8 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (low)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3c950_v8) == 0x10, "Struct_140c3c950_v8 layout");
}

namespace {
// Struct_140c3c950_v_arr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c3c950_v_arr {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c3c950_v_arr) == 0x10, "Struct_140c3c950_v_arr layout");
}

extern "C" void* DAT_143260f70;

extern "C" unsigned long long FixupGlobalReferences(int* fixupSection, char* dataSection, char* fixupFile, long long dataFile, char* sections);  // 140c3d380
extern "C" void hkNativePackfileUtils_ApplyLocalFixups(char* a1, char* a2, int a3, char* a4, char* a5);  // 140c3d420
extern "C" long long hkNativePackfileUtils_ApplyGlobalFixups(int* a1, char* a2, char* a3, char* a4, char* a5, char* a6, void* a7);  // 140c3d490
extern "C" void sub_140c3d680(char* a1, char* a2, int a3, char* a4, char* a5, int a6, int a7);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140c3c950(Struct_140c3c8c0* object /* src: GUESS (low) */, int a2, Struct_140c3c950_a3* outBuf /* src: GUESS (low) */, int totalSize /* src: GUESS (low) */, void* a5) {
    char* unk40 = (char*)((Struct_140c3c950_a1*)object)->sectionHeaders;
    if (object->sectionCount <= 0)
        unk40 = nullptr;

    Struct_140c3c950_v8* unk18 = (Struct_140c3c950_v8*)&outBuf->sections;
    outBuf->magic = 0xD5109142u;

    if (unk18 != nullptr) {
        int count = object->sectionCount;
        unk18->count = count;
        unk18->capacityAndFlags = count | 0x80000000;
        unk18->entries = &outBuf->sectionStorage;
    }

    int count = object->sectionCount;
    int index = 0;
    int sum = 0x30 * (count + 1);
    if (count > 0) {
        intptr_t off = 0;
        do {
            Struct_140c3c950_v15* dstHdr = (Struct_140c3c950_v15*)((char*)unk18->entries + off);
            char* item = (char*)&((hkPackfileSectionHeader*)unk40)[index];
            sub_140c3d680(item, (char*)dstHdr, sum, (char*)object, (char*)outBuf, a2, totalSize);
            if (index == object->unk18)
                outBuf->contentsOffset = sum + object->unk1C;
            hkNativePackfileUtils_ApplyLocalFixups(item, (char*)dstHdr, sum, (char*)object, (char*)outBuf);
            sum += dstHdr->sectionSize;
            ++index;
            unk18 = (Struct_140c3c950_v8*)&outBuf->sections;
            off += 0x30;
        } while (index < object->sectionCount);
        unk18 = (Struct_140c3c950_v8*)&outBuf->sections;
    }

    int innerIndex = 0;
    if (object->sectionCount > 0) {
        intptr_t off = 0;
        do {
            int* item = (int*)(unk40 + off);
            if (item[8] != item[7]) {
                char* base = (char*)unk18->entries;
                FixupGlobalReferences(item, (char*)&((hkPackfileSectionHeader*)base)[innerIndex], (char*)object, (long long)outBuf, base);
            }
            ++innerIndex;
            off += 0x30;
        } while (innerIndex < object->sectionCount);
    }

    Struct_140c3c950_v_arr* v_arr = (Struct_140c3c950_v_arr*)&outBuf->freeSpace;
    if (v_arr != nullptr) {
        v_arr->count = 0;
        v_arr->entries = (char*)outBuf + sum;
        v_arr->capacityAndFlags = (totalSize - sum) | 0x80000000;
    }

    void* typeRegistry = a5;
    if (!a5) {
        void* singleton = hkSingleton_hkBuiltinTypeRegistry_s_instance;
        typeRegistry = (*(void* (**)(void*))(*(char**)singleton + 0x18))(singleton);
    }

    outBuf->unk28 = nullptr;
    int idx = 0;
    if (object->sectionCount > 0) {
        intptr_t off = 0;
        do {
            int* item = (int*)(unk40 + off);
            if (item[9] != item[8]) {
                char* base = (char*)unk18->entries;
                hkNativePackfileUtils_ApplyGlobalFixups(item, (char*)&((hkPackfileSectionHeader*)base)[idx], (char*)object, (char*)outBuf, base, (char*)v_arr, typeRegistry);
            }
            ++idx;
            off += 0x30;
        } while (idx < object->sectionCount);
    }

    return (char*)outBuf + outBuf->contentsOffset;
}
