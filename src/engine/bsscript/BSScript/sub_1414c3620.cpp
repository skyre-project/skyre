// name: BSScript::Internal::`anonymous namespace'::WriteDetachedObjectTableFunctor::operator()  // src: LE_MAP (??RWriteDetachedObjectTableFunctor@?A0x961a2929@Internal@BSScript@@QAE?AW4ForEachResult@BSContainer@@ABV?$BSTSmartPointer@VObject@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Serialize detached object table entries for Papyrus save game.
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414c3620_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c3620_ptr {
    unsigned char _pad_0[0x8];
    char* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c3620_ptr) == 0x10, "Struct_1414c3620_ptr layout");
}

// Opaque_1414c3620_repo: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c3620_repo;

namespace {
// Struct_1414c3620_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c3620_table {
    void* elements;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414c3620_table) == 0x18, "Struct_1414c3620_table layout");
}

namespace {
// Struct_1414c3620_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c3620_ctx {
    void* stream;                        // 00  src: GUESS (medium)
    void* policy;                        // 08  src: GUESS (low)
    void* logger;                        // 10  src: GUESS (low)
    bool cont;                         // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1414c3620_ctx) == 0x20, "Struct_1414c3620_ctx layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
#include "types/_nested.h"
struct BSScript__ObjectTypeInfo;
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" int BSStorage_Write_unsigned_int64(void* self, unsigned long long value);  // 141491d90
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" bool BSScript_Internal_WritableStringTable_WriteStringCI(void* self, void* a2, void* source);  // 1414ab680
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

namespace {
struct FixedStr {
    char* data;
    __forceinline FixedStr() {
        BSFixedString_ctor_b1040(&data, InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release(&data);
    }
};

struct TypeInfoPtr {
    volatile long* ptr;
    __forceinline TypeInfoPtr(volatile long* p) : ptr(nullptr) {
        if (p) {
            _InterlockedIncrement(p);
            ptr = p;
        }
    }
    __forceinline ~TypeInfoPtr() {
        if (ptr && _InterlockedExchangeAdd(ptr, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)ptr);
            operator_delete_sized((void*)ptr, 0x38);
        }
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" int sub_1414c3620(Struct_1414c3620_table* table /* src: GUESS (medium) */, Struct_1414c3620_ctx* ctx /* src: GUESS (medium) */) {
    uint32_t count = table->count;  // src: GUESS (medium)
    if (!count)
        return true;

    char** begin = (char**)table->elements;  // src: GUESS (medium)
    char** end = begin + count;  // src: GUESS (medium)
    if (begin == end)
        return true;

    bool wrote = false;  // src: GUESS (medium)
    do {
        FixedStr name;  // src: GUESS (medium)
        uint64_t handle = 0;  // src: GUESS (medium)
        if (*begin) {
            void* policy = ctx->policy;  // src: GUESS (medium)
            handle = (*(uint64_t (**)(void*, void*))(*(char**)policy + 0x40))(policy, *begin);  // retail rdx = [r14] (*begin), tested before the call
            TypeInfoPtr ti(*(volatile long**)(*begin + 0x8));  // src: GUESS (medium)
            if (ti.ptr) {
                BSFixedString_assign_b11e0(&name.data, &((Struct_1414c3620_ptr*)ti.ptr)->name);
            }
        }

        bool ok = false;  // src: GUESS (medium)
        if (ctx->cont) {
            if (BSStorage_Write_unsigned_int64(ctx->stream, handle) == 0) {
                ctx->cont = true;
                void* policy = ctx->policy;  // src: GUESS (medium)
                Opaque_1414c3620_repo* repo = (Opaque_1414c3620_repo*)(*(void* (**)(void*))(*(char**)policy + 0x80))(policy);  // src: GUESS (medium)
                if (BSScript_Internal_WritableStringTable_WriteStringCI(repo, ctx->stream, &name.data)) {
                    ok = true;
                }
            }
        }
        ctx->cont = ok;

        if (!ok) {
            TagScope tag(0x14);  // src: GUESS (medium)
            char buffer[0x400];  // src: GUESS (medium)
            crt_sprintf_s_18990(buffer, 0x400, "Failed to write detached object table entry for script %s to save game", name.data);
            void* logger = ctx->logger;  // src: GUESS (medium)
            (*(void (**)(void*, char*, uint32_t))(*(char**)logger + 0x18))(logger, buffer, 2);
        }

        bool cont = ctx->cont;  // src: GUESS (medium)
        wrote = cont;
        if (!cont)
            break;
        ++begin;
    } while (begin != end);

    return wrote;  // src: GUESS (low)
}
