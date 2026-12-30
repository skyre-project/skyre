// name: BSScript::Internal::`anonymous namespace'::WriteObjectTableEntryFunctor::operator()  // src: LE_MAP (??RWriteObjectTableEntryFunctor@?A0x961a2929@Internal@BSScript@@QAE?AW4ForEachResult@BSContainer@@ABVAttachedScript@23@@Z, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1414c8470: writes a Papyrus script object table entry to the save game stream
#include "types/BSScript__IHandleReaderWriter.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/SaveStorageWrapper.h"
#include "types/BSMemStorage.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414c8470_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c8470_obj {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char typeName[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c8470_obj) == 0x10, "Struct_1414c8470_obj layout");
}

// Opaque_1414c8470_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c8470_mgr;

namespace {
// Struct_1414c8470_raw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c8470_raw {
    unsigned char _pad_0[0x8];
    void* typeInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c8470_raw) == 0x10, "Struct_1414c8470_raw layout");
}

namespace {
// Struct_1414c8470_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c8470_ctx {
    unsigned long long stream;           // 00  src: GUESS (low)
    unsigned long long listener;           // 08  src: GUESS (low)
    unsigned long long handlePolicy;           // 10  src: GUESS (medium)
    unsigned long long virtualMachine;           // 18  src: GUESS (medium)
    unsigned long long log;           // 20  src: GUESS (low)
    unsigned long long handle;           // 28  src: GUESS (medium)
    unsigned char writeOk;                // 30  src: GUESS (medium)
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_1414c8470_ctx) == 0x38, "Struct_1414c8470_ctx layout");
}

struct Stream;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" int BSStorage_PrepareStreamBuffer(Stream* s, unsigned long long n);  // 1402fec00
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" float BSFixedString_Release(void* self);  // 140eb1100
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" int BSStorage_Write_unsigned_int64(void* self, unsigned long long value);  // 141491d90
extern "C" void BSScript_ObjectTypeInfo_dtor(char* self);  // 141491e00
extern "C" bool BSScript_Internal_WritableStringTable_WriteStringCI(void* self, void* a2, void* const* source);  // 1414ab680
extern "C" void operator_delete_sized(void* ptr, unsigned long long size) noexcept;  // 1415a743c

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {

struct FixedStr {
    void* data;

    __forceinline FixedStr(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline FixedStr() : data(nullptr) {}
    __forceinline ~FixedStr() {
        BSFixedString_Release(this);
    }
};

struct ScriptRef {
    volatile long* ptr;

    __forceinline ScriptRef() : ptr(nullptr) {}
    __forceinline ~ScriptRef() {
        if (ptr && _InterlockedExchangeAdd(ptr, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((char*)ptr);
            operator_delete_sized((void*)ptr, 0x38);
        }
    }
};

struct TagScope {
    unsigned* slot;
    unsigned old;

    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

}  // namespace

extern "C" unsigned int sub_1414c8470(Struct_1414c8470_ctx* ctx /* src: GUESS (low) */, uint64_t* packedRef /* src: GUESS (low) */) {
    FixedStr scriptName((void* const*)InputEvent_QUserEvent_7eed0());
    uint8_t flag = 0;
    uint64_t handle = 0;

    if ((*packedRef & ~1ULL) != 0) {
        BSScript__IVMSaveLoadInterface* vm = (BSScript__IVMSaveLoadInterface*)ctx->virtualMachine;  // src: GUESS (low) [retyped vm -> BSScript__IVMSaveLoadInterface: GUESS (confidence: medium), read off the code]
        handle = vm->Unk_08((BSScript__Object*)(*packedRef & ~1ULL));  // retail 0x1414c84 4d: rdx = *a2 & -2 (and rdx,-2)
        flag = *(uint8_t*)packedRef & 1;

        ScriptRef ref;
        Struct_1414c8470_raw* raw = (Struct_1414c8470_raw*)(*packedRef & ~1ULL);
        volatile Struct_1414c8470_obj* obj = (Struct_1414c8470_obj*)raw->typeInfo;
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
            ref.ptr = &obj->refCount;
            BSFixedString_assign_b11e0((char**)&scriptName.data, (char**)&obj->typeName);
        }
    }

    // Object handle is only valid while the stored state flag is set.
    bool stateOk = (ctx->writeOk != 0) && (BSStorage_Write_unsigned_int64((void*)ctx->stream, handle) == 0);  // src: GUESS (low)
    ctx->writeOk = stateOk;

    bool registerOk = false;  // src: GUESS (low)
    if (stateOk) {
        BSScript__IVMSaveLoadInterface* vm = (BSScript__IVMSaveLoadInterface*)ctx->virtualMachine;  // src: GUESS (low)
        Opaque_1414c8470_mgr* mgr = (Opaque_1414c8470_mgr*)((void* (*)(void*))(*(BSScript__IVMSaveLoadInterface_vtbl**)vm)->GetWritableStringTable)(vm);
        if (BSScript_Internal_WritableStringTable_WriteStringCI(mgr, (void*)ctx->stream, &scriptName.data)) {
            registerOk = true;
        }
    }
    ctx->writeOk = registerOk;

    void* listener = (void*)ctx->listener;  // src: GUESS (low)
    bool listenerOk = registerOk && ((BSScript__IHandleReaderWriter*)listener)->WriteHandle((BSStorage*)ctx->stream, ctx->handle);  // src: GUESS (low)
    ctx->writeOk = listenerOk;

    uint8_t written = 0;  // src: GUESS (low)
    if (listenerOk) {
        uint8_t byteVal = flag;
        SaveStorageWrapper* stream = (SaveStorageWrapper*)ctx->stream;
        if (stream->useStreamBuffer && stream->streamBuffer) {
            if (BSStorage_PrepareStreamBuffer((Stream*)stream, 1) == 0) {
                BSMemStorage* buf = (BSMemStorage*)stream->streamBuffer;
                uint8_t* dst = (uint8_t*)buf->streamBuffer;
                *dst = byteVal;
                buf->streamBuffer = (Struct_140ec2310*)(dst + 1);
                written = 1;
            }
        } else {
            if (((int (*)(unsigned long long*, unsigned long long, unsigned char*))(*(const SaveStorageWrapper_vtbl**)stream)->Write)((uint64_t*)stream, 1, &byteVal) == 0) {
                written = 1;
            }
        }
    }
    ctx->writeOk = written;

    if (!written) {
        TagScope tag(0x14);
        FixedStr targetName;
        void* owner = (void*)ctx->handlePolicy;  // src: GUESS (low)
        (*(void (**)(void*, uint64_t, void**))(*(uintptr_t*)owner + 0x58))(owner, ctx->handle, &targetName.data);
        char buffer[1024];
        crt_sprintf_s_18990(
            buffer,
            0x400,
            "Failed to write object table entry for script %s attached to %s to save game",
            (const char*)scriptName.data,
            (const char*)targetName.data);
        void* log = (void*)ctx->log;  // src: GUESS (low)
        (*(void (**)(void*, char*, uint64_t))(*(uintptr_t*)log + 0x18))(log, buffer, 2);
    }

    return ctx->writeOk != 0;
}
