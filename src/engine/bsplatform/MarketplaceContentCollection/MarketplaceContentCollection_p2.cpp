// MarketplaceContentCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceContentCollection.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with MarketplaceContentCollection.cpp.
#include "types/MarketplaceContentCollection.h"
#include "types/NamedObjectRecord.h"
#include "global_names.h"  // global names
struct MarketplaceContentCollection;
struct NamedObjectRecord;

namespace {
// Struct_140590a60_range: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140590a60_range {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_140590a60_range) == 0xC, "Struct_140590a60_range layout");
}

// Opaque_140590a60_dataPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140590a60_dataPtr;
struct BSStr;
struct PtrVec;
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" char* MarketplaceContentCollection_ctor(void* self, void* src);  // 1415bfca0
extern "C" bool MarketplaceContentCollection_TryActivateContent(MarketplaceContentCollection* self);  // 1415be1d0
extern "C" long long vector_void_ptr_Emplace_reallocate(void* v, void* where, void* val);  // 14011a950
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int code, void* arg2, unsigned int arg3);  // 1415bb460
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void MarketplaceContentCollection_dtor_bfad0(void* self) noexcept;  // 1415bfad0
extern "C" __declspec(noreturn) void _invalid_parameter_noinfo_noreturn();
namespace {
struct Buf {
    char d[264];
    ~Buf() { MarketplaceContentCollection_dtor_bfad0(d); }
};
}
extern "C" long long FindMarketplaceCollection(void* self);  // 1415becb0
extern "C" NamedObjectRecord* NamedObjectRecord_assign(void* self, NamedObjectRecord* p);  // 1415beec0

// sub_140590a60  name: MarketplaceContentCollection::AddContentRecord  // src: GUESS (confidence: medium) (builds a 264-byte record from the collection name, sets a flag, pushes it into a vector, then dispat)
// sub_140590a60: builds a 264-byte object from a name string, and if it passes the check, runs a vector-insert/release sequence.
void MarketplaceContentCollection::AddContentRecord(char flag /* src: GUESS (medium) */) {
    SKD_FN(140590a60);
    Buf record;  // src: GUESS (low) 264-byte object built from the name
    unsigned long long range[3];  // src: GUESS (medium) string header, then begin/end/cap of a vector
    Opaque_140590a60_dataPtr* dataPtr;  // src: GUESS (medium) pointer to record.d passed to the insert
    const char* name = str_Empty_19;  // src: GUESS (medium) fallback name when unk20 is null
    if (this->contentIdText)
        name = (char*)this->contentIdText;
    range[0] = 0;
    ((Struct_140590a60_range*)range)->unk08 = 0;
    BSString_Set_0d710(range, name, 0);
    MarketplaceContentCollection_ctor(record.d, range);
    if (MarketplaceContentCollection_TryActivateContent((MarketplaceContentCollection*)record.d)) {
        record.d[0x8b] = flag;
        range[0] = 0;
        range[1] = 0;
        range[2] = 0;
        dataPtr = (Opaque_140590a60_dataPtr*)record.d;
        vector_void_ptr_Emplace_reallocate(range, nullptr, &dataPtr);
        BSPlatform_DispatchListenerEvent(0x3b, range, 0);  // BSPlatform::DispatchListenerEvent
        unsigned long long freePtr = range[0];  // src: GUESS (low) block start used for the release
        if (range[0]) {
            if ((8 * ((range[1] - range[0]) >> 3)) >= 0x1000) {
                freePtr = *(unsigned long long*)(range[0] - 8);
                if (range[0] - freePtr - 8 > 0x1f)
                    _invalid_parameter_noinfo_noreturn();
            }
            operator_delete_sized((void*)(freePtr), ((unsigned long long)(8 * ((range[1] - range[0]) >> 3))) >= 0x1000 ? ((unsigned long long)(8 * ((range[1] - range[0]) >> 3))) + 0x27 : ((unsigned long long)(8 * ((range[1] - range[0]) >> 3))));  // retail frees (p, size); this was sub_1415a743c() with no arguments
        }
    }
}

// sub_1415be1d0  name: MarketplaceContentCollection::TryActivateContent  // src: GUESS (confidence: medium) (builds a string key from self+0x60 or default, looks it up, calls sub_1415beec0 on hit, returns foun)
// sub_1415be1d0: string-keyed lookup on a1+0x60 (or Default), then sub_1415beec0 on hit; returns found flag.
bool MarketplaceContentCollection::TryActivateContent() {
    SKD_FN(1415be1d0);
    char* key = str_Empty_19;  // src: GUESS (medium) default key when the override at +0x60 is empty
    struct {
        long long a;
        int b;
    } bstr = {};  // src: GUESS (medium) BSString {data, len|cap}: one object (callee reads +8..+0xb)
    long long& data = bstr.a;  // src: GUESS (low) string data pointer
    int& len = bstr.b;  // src: GUESS (low) string length/capacity word
    if (((NamedObjectRecord*)this)->name.data)
        key = ((NamedObjectRecord*)this)->name.data;
    BSString_Set_0d710(&data, key, 0);
    NamedObjectRecord* hit = (NamedObjectRecord*)FindMarketplaceCollection(&data);  // src: GUESS (medium) lookup result
    NamedObjectRecord* found = hit;  // src: GUESS (medium) kept for the return flag
    if (hit)
        NamedObjectRecord_assign(this, hit);
    return found != 0;
}
