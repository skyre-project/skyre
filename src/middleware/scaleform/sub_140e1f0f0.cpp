// name: GHashSetBase<GHashNode<GFxResourceId,GPtr<GFxImageResource>>>::Set  // src: GUESS (confidence: medium) (replaces the image of an id in the table or adds a new entry; AddTexture uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Hash-table lookup/insert on 4-byte key (a2) with value record (a3); falls back to sub_140e17a90 on miss.
#include "types/Struct_140e18470.h"
#include <windows.h>

namespace {
// Struct_140e1f0f0_tableData_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e1f0f0_tableData_el_2 {
    long long nextInChain;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e1f0f0_tableData_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e1f0f0_tableData_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_140e1f0f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e1f0f0_v8 {
    unsigned char _pad_0[0x8];
    long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1f0f0_v8) == 0x10, "Struct_140e1f0f0_v8 layout");
}

namespace {
// Struct_140e1f0f0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1f0f0_a3 {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140e1f0f0_a3) == 0x10, "Struct_140e1f0f0_a3 layout");
}

namespace {
// Struct_140e1f0f0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1f0f0_v14 {
    long long nextInChain;                    // 00  src: GUESS (medium)
    long long hashValue;                    // 08  src: GUESS (medium)
    int key;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140e1f0f0_v14) == 0x18, "Struct_140e1f0f0_v14 layout");
}

namespace {
// Struct_140e1f0f0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e1f0f0_v15 {
    unsigned char _pad_0[0x20];
    int key;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    int handleType;  // 28  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
    long long resource;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e1f0f0_v15) == 0x38, "Struct_140e1f0f0_v15 layout");
}

extern "C" __int64 GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_Add(__int64* self, __int64* self2, void* args, __int64 hash);  // 140e17a90
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140e1f0f0(__int64* object /* src: GUESS (low) */, unsigned char* keyBytes /* src: GUESS (medium) */, Struct_140e18470* handle /* src: GUESS (low) */) {
    __int64 keyValuePair[3];
    __int64 highHash = keyBytes[2] + 0x1003FLL * keyBytes[3];
    keyValuePair[1] = (__int64)handle;
    __int64 secondByte = keyBytes[1];
    __int64 firstByte = *keyBytes;
    keyValuePair[0] = (__int64)keyBytes;
    Struct_140e1f0f0_v8* tableData = (Struct_140e1f0f0_v8*)*object;
    __int64 hashValue = firstByte + 0x1003FLL * (secondByte + 0x1003FLL * highHash) - 0x476F700348970FFBLL;
    if (!tableData)
        return GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_Add(object, object, keyValuePair, hashValue);
    __int64 naturalIndex = hashValue & tableData->sizeMask;
    __int64 unk00 = naturalIndex;
    __int64 wordIndex = naturalIndex + 4 * naturalIndex + 2;
    bool isEmptySlot = *(__int64*)&((Struct_140e1f0f0_tableData_el_2*)tableData)[wordIndex].nextInChain == (__int64)0xFFFFFFFFFFFFFFFELL;
    Struct_140e1f0f0_v14* entry = (Struct_140e1f0f0_v14*)&((Struct_140e1f0f0_tableData_el_2*)tableData)[wordIndex];
    if (isEmptySlot || entry->hashValue != naturalIndex)
        return GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_Add(object, object, keyValuePair, hashValue);
    while (entry->hashValue != naturalIndex || entry->key != *(int*)keyBytes) {
        unk00 = entry->nextInChain;
        if (entry->nextInChain == -1)
            return GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_Add(object, object, keyValuePair, hashValue);
        entry = (Struct_140e1f0f0_v14*)&((Struct_140e1f0f0_tableData_el_2*)tableData)[(unk00 + 4 * unk00 + 2)];
    }
    if (unk00 < 0)
        return GHashSetBase_GHashNode_GFxResourceId_GPtr_GFxImageResource_Add(object, object, keyValuePair, hashValue);
    Struct_140e1f0f0_v15* foundEntry = (Struct_140e1f0f0_v15*)&((Struct_140e1f0f0_tableData_el*)tableData)[unk00];
    foundEntry->key = *(int*)keyBytes;
    if (!handle->handleType) {
        __int64 unk08 = (long long)handle->resource;
        if (unk08)
            GFxResource_AddRef_077d0((void*)unk08);
    }
    if (!foundEntry->handleType) {
        __int64 unk30 = foundEntry->resource;
        if (unk30)
            GFxResource_Release_07fb0((void**)unk30);
    }
    foundEntry->handleType = handle->handleType;
    __int64 result = (long long)handle->resource;
    foundEntry->resource = result;
    return result;
}
