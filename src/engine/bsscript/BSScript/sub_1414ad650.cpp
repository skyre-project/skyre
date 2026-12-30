// name: BSScript_SaveScatterTableEntries  // src: GUESS (confidence: low) (iterates 0x18-byte hash-table entries, writes key/value strings and flag words to a writer)
// sub_1414ad650: serializes scatter-table entries and their ref-counted inner objects to a stream
#include "types/Struct_1414ad650.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
struct BSScript__ObjectTypeInfo;
struct BSStorage;

namespace {
// Struct_1414ad650_innerRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ad650_innerRef {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414ad650_innerRef) == 0x10, "Struct_1414ad650_innerRef layout");
}

namespace {
// Struct_1414ad650_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414ad650_inner {
    unsigned char _pad_0[0x10];
    void* innerRef;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int flags;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1414ad650_inner) == 0x28, "Struct_1414ad650_inner layout");
}

namespace {
// Struct_1414ad650_table_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414ad650_table_owner {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    unsigned long long tableBase;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1414ad650_table_owner) == 0x28, "Struct_1414ad650_table_owner layout");
}

namespace {
struct Stream;
}

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" void* GetEmptyUserEvent(void);  // 140545380
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" unsigned int BSScript_Internal_WritableStringTable_WriteString(void* self, BSStorage* a2, void* key);  // 1414ab550
extern "C" unsigned int BSScript_ObjectTypeInfo_ForEachVariable_adb40(void* node, void* state, int a3);  // 1414adb40
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

namespace {

struct TempStr {
    void* p;
    __forceinline TempStr(void* const* src) {
        BSFixedString_ctor_b1040(&p, (void*)src);
    }
    __forceinline ~TempStr() {
        BSFixedString_Release(&p);
    }
};

struct RefGuard {
    volatile long* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(p, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
            operator_delete_sized((void*)p, 0x38);
        }
    }
};

// Writes a string through the writer's sink (handle at +8, state at +0)
__forceinline bool WriteStr(char* handle /* src: GUESS (medium) */, char* state /* src: GUESS (medium) */, void* const* src) {
    TempStr tmp(src);
    return (unsigned char)BSScript_Internal_WritableStringTable_WriteString(handle, (BSStorage*)state, &tmp.p) != 0;
}

// Writes a 32-bit value, byte-swapping when the stream flag at +0xC is set
__forceinline bool WriteU32(char* ctx /* src: GUESS (medium) */, unsigned int val) {
    volatile unsigned int v = val;
    char* stream = *(char**)ctx;  // src: GUESS (low)
    if (stream[0xC]) {
        v = _byteswap_ulong(v);
    }
    if (stream[0x18] && *(uint64_t*)(stream + 0x10)) {
        if (BSStorage_PrepareStreamBuffer(stream /* src: GUESS (low) */, 4) == 0) {
            char* buf = *(char**)(stream + 0x10);  // src: GUESS (low)
            unsigned int tmp = v;
            **(unsigned int**)(buf + 0x10) = tmp;
            *(uint64_t*)(buf + 0x10) += 4;
            return true;
        }
    } else {
        unsigned int(__fastcall * fn)(char*, uint64_t, volatile unsigned int*) =
            *(unsigned int(__fastcall**)(char*, uint64_t, volatile unsigned int*))(*(uint64_t*)stream + 0x28);
        if (fn(stream, 4, &v) == 0) {
            return true;
        }
    }
    return false;
}

}  // namespace

extern "C" unsigned __int64 __fastcall sub_1414ad650(Struct_1414ad650_table_owner* table_owner /* src: GUESS (medium) */, Struct_1414ad650* writer /* src: GUESS (medium) */) {
    uint64_t* entry = nullptr;  // src: GUESS (medium)
    uint64_t entryEnd = 0;  // src: GUESS (medium)
    uint64_t tableBase = table_owner->tableBase;  // src: GUESS (medium)
    if (tableBase) {
        entryEnd = tableBase + 0x18ULL * table_owner->capacity;
        bool found = false;
        entry = (uint64_t*)tableBase;
        do {
            if ((uint64_t)entry >= entryEnd)
                break;
            if (entry[2])
                found = true;
            else
                entry += 3;
        } while (!found);
    }

    uint64_t* tableEnd = tableBase ? (uint64_t*)(tableBase + 0x18ULL * table_owner->capacity) : nullptr;  // src: GUESS (medium)
    unsigned int result = 1;  // src: GUESS (medium)

    while (entry != tableEnd) {
        if (result != 1)
            break;

        writer->visitedCount = 0;

        bool keyOk = false;  // src: GUESS (low)
        if (writer->isWriteOk) {
            char* s = *(char**)writer;
            char* h = (char*)writer->stringTable;
            if (WriteStr(h, s, (void* const*)entry))
                keyOk = true;
        }
        writer->isWriteOk = keyOk;

        RefGuard rg;
        volatile long* refHeld = nullptr;  // src: GUESS (medium)
        Struct_1414ad650_inner* inner0 = (Struct_1414ad650_inner*)entry[1];  // src: GUESS (medium)
        volatile Struct_1414ad650_innerRef* innerRef = (Struct_1414ad650_innerRef*)inner0->innerRef;  // src: GUESS (medium)

        bool valueOk = false;  // src: GUESS (low)
        if (innerRef) {
            refHeld = &innerRef->refCount;
            _InterlockedIncrement(&innerRef->refCount);
            rg.p = &innerRef->refCount;
            if (writer->isWriteOk) {
                char* s = *(char**)writer;
                char* h = (char*)writer->stringTable;
                if (WriteStr(h, s, (void* const*)&innerRef->name))
                    valueOk = true;
            }
        } else {
            if (keyOk) {
                void* defStr = GetEmptyUserEvent();  // src: GUESS (medium)
                char* s = *(char**)writer;
                char* h = (char*)writer->stringTable;
                if (WriteStr(h, s, (void* const*)defStr))
                    valueOk = true;
            }
        }
        writer->isWriteOk = valueOk;

        Struct_1414ad650_inner* inner = (Struct_1414ad650_inner*)entry[1];
        unsigned int flags = inner->flags;  // src: GUESS (medium)
        bool flagsOk = false;  // src: GUESS (low)
        if ((flags & 3) == 3) {
            bool w = false;  // src: GUESS (low)
            if (valueOk) {
                w = WriteU32((char*)writer, (flags >> 8) & 0x3FF);
            }
            writer->isWriteOk = w;
            if (w) {
                BSScript_ObjectTypeInfo_ForEachVariable_adb40((char*)entry[1], writer, 1);
            }
            flagsOk = (writer->visitedCount == ((*(unsigned int*)(entry[1] + 0x20) >> 8) & 0x3FF));
        } else {
            if (valueOk) {
                flagsOk = WriteU32((char*)writer, 0);
            }
        }

        writer->isWriteOk = flagsOk;
        result = flagsOk;

        if (refHeld && _InterlockedExchangeAdd(refHeld, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)rg.p);
            operator_delete_sized((void*)rg.p, 0x38);
        }
        rg.p = nullptr;

        do {
            entry += 3;
        } while ((uint64_t)entry < entryEnd && !entry[2]);
    }

    return result;
}
