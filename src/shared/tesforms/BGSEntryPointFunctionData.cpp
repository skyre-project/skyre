// BGSEntryPointFunctionData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSEntryPointFunctionData.h
#include "types/BGSEntryPointFunctionData.h"
#include <windows.h>
#include "types/BGSEntryPointFunctionDataOneValue.h"
#include "types/BGSPerk.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141854ae8[];
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void UpdateTaggedString(const void* fixedStr, const char* str);  // 14020d150
extern "C" void BSFixedString_Release_Thunk_4c670(void* self) noexcept;  // 14014c670
extern "C" char vtbl_141854b30[];
extern "C" char vtbl_141854b78[];
extern "C" char vtbl_141854bc0[];
extern "C" char vtbl_141854c08[];
extern "C" char vtbl_141854c50[];
extern "C" char vtbl_141854c98[];
extern "C" char vtbl_141854ce0[];
namespace {

struct FixedStr {
    const char* data;
    __forceinline FixedStr() { BGSLocalizedString_ctor(this); }
    __forceinline ~FixedStr() { BSFixedString_Release_Thunk_4c670(this); }
    __forceinline void Set(const char* s) { UpdateTaggedString(&data, s); }
};

struct DataBase {
    static void* operator new(size_t s) { return MemoryManager_Allocate_0b9f0(s); }
    static void operator delete(void* p, size_t size) noexcept { operator_delete_sized(p, size); }
};

struct Data1 : DataBase {
    void* vtbl;
    uint32_t val;
    uint32_t pad;
    __forceinline Data1() : vtbl(vtbl_141854b30), val(0) {}
};

struct Data2 : DataBase {
    void* vtbl;
    uint64_t val;
    __forceinline Data2() : vtbl(vtbl_141854b78), val(0) {}
};

struct Data3 : DataBase {
    void* vtbl;
    uint64_t val;
    __forceinline Data3() : vtbl(vtbl_141854bc0), val(0) {}
};

struct Data4 : DataBase {
    void* vtbl;
    FixedStr str;
    int64_t f10;
    int64_t f18;
    uint16_t f20;
    uint16_t f22;
    uint32_t pad24;
    __forceinline Data4(int64_t f10Init /* src: GUESS (medium) */, uint16_t f22Init /* src: GUESS (medium) */) : vtbl(vtbl_141854ce0), str() {
        f10 = f10Init;
        f18 = 0;
        f22 = f22Init;
        f20 = 0;
        str.Set(nullptr);
    }
};

struct Data5 : DataBase {
    void* vtbl;
    uint64_t val;
    __forceinline Data5() : vtbl(vtbl_141854c08), val(0) {}
};

struct Data6 : DataBase {
    void* vtbl;
    uint64_t f8;
    uint32_t f10;
    uint32_t pad14;
    __forceinline Data6() : vtbl(vtbl_141854c50), f8(0), f10(0) {}
};

struct Data7 : DataBase {
    void* vtbl;
    FixedStr str;
    __forceinline Data7() : vtbl(vtbl_141854c98), str() {}
};

}

// sub_14038ebb0  name: BGSEntryPointFunctionData::~BGSEntryPointFunctionData  // src: COMMONLIB (vtable slot 0x0: virtual ~BGSEntryPointFunctionData())
// BGSEntryPointFunctionData scalar deleting dtor: set vptr, if (flags&1) free(this, 8), return this.
BGSEntryPointFunctionData* BGSEntryPointFunctionData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14038ebb0);
    *(void**)this = BGSEntryPointFunctionData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}

// sub_14038e0f0  name: BGSEntryPointFunctionData::CreateFunctionDataOfType  // src: LE_MAP (?CreateFunctionDataOfType@BGSEntryPointFunctionData@@SAPAV1@W4ENTRY_POINT_FUNCTION_DATA@1@PAVBGSPerk@@G@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BGSEntryPointFunctionData factory: allocates and initializes entry-point data by type (1..7), default null.
// static
BGSEntryPointFunctionDataOneValue* BGSEntryPointFunctionData::CreateFunctionDataOfType(int entryType /* src: GUESS (high) */, BGSPerk* initValue /* src: GUESS (medium) */, uint16_t initWord /* src: GUESS (medium) */) {
    SKD_FN(14038e0f0);
    switch (entryType) {
    case 1:
        return (BGSEntryPointFunctionDataOneValue*)(new Data1());
    case 2:
        return (BGSEntryPointFunctionDataOneValue*)(new Data2());
    case 3:
        return (BGSEntryPointFunctionDataOneValue*)(new Data3());
    case 4:
        return (BGSEntryPointFunctionDataOneValue*)(new Data4((int64_t)initValue, initWord));
    case 5:
        return (BGSEntryPointFunctionDataOneValue*)(new Data5());
    case 6:
        return (BGSEntryPointFunctionDataOneValue*)(new Data6());
    case 7:
        return (BGSEntryPointFunctionDataOneValue*)(new Data7());
    default:
        return nullptr;
    }
}
