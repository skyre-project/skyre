// name: BSScript::Internal::`anonymous namespace'::ValidateSignatureAndFixupNones  // src: LE_MAP (?ValidateSignatureAndFixupNones@?A0x961a2929@Internal@BSScript@@YA_NABV?$BSTSmartPointer@VIFunction@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@AAV?$BSScrapArray@VVariable@BSScript@@@@PADI@Z, matched by unique string "Incorrect number of arguments passed. Expected %...")
// sub_1414cdd10: Papyrus VM argument validation and type coercion check
#include "types/BSScript__IFunction.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <string.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414cdd10_unk08_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414cdd10_unk08_el {
    unsigned char unk00[0x10];  // 00
};
}
struct BSScript__Object;
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1414cdd10_ifaceHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cdd10_ifaceHolder {
    void* iface;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414cdd10_ifaceHolder) == 0x8, "Struct_1414cdd10_ifaceHolder layout");
}

namespace {
// Struct_1414cdd10_sigInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cdd10_sigInfo {
    unsigned char _pad_0[0x8];
    unsigned long long arguments;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int expectedCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1414cdd10_sigInfo) == 0x20, "Struct_1414cdd10_sigInfo layout");
}

struct Rec;

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScript_Object_Dtor(void* r);  // 14148e1a0
extern "C" int BSScript_Object_DecRef(BSScript__Object* self);  // 14148ef60
extern "C" void BSScript_Variable_FromObject_908f0(void* self, void* src, void* srcPtr);  // 1414908f0
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size) noexcept;  // 1415a743c

extern "C" __declspec(thread) unsigned int core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct TagScope {
    unsigned int* slot;
    unsigned int oldVal;
    __forceinline TagScope(unsigned int tag) noexcept {
        unsigned int* p = &core1_tlsAllocTag;
        slot = p;
        oldVal = *p;
        *p = tag;
    }
    __forceinline ~TagScope() noexcept {
        *slot = oldVal;
    }
};

struct ScrapGuard {
    void* ptr;
    __forceinline ScrapGuard(void* const* src) {
        BSFixedString_ctor_b1040(&ptr, (void*)src);
    }
    __forceinline ~ScrapGuard() noexcept {
        BSFixedString_Release(&ptr);
    }
};

struct ObjTypePtr {
    volatile long* p;
    __forceinline ObjTypePtr(volatile long* init) noexcept : p(init) {
        if (init) {
            _InterlockedIncrement(init);
        }
    }
    __forceinline ~ObjTypePtr() noexcept {
        volatile long* cur = p;
        if (cur && _InterlockedExchangeAdd(cur, -1) == 1) {
            BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)cur);
            operator_delete_sized((void*)cur, 0x38);
        }
    }
};

struct VariableCleanup {
    Rec* p;
    __forceinline VariableCleanup() noexcept : p(nullptr) {}
    __forceinline ~VariableCleanup() noexcept {
        Rec* cur = p;
        if (cur && !BSScript_Object_DecRef((BSScript__Object*)cur)) {
            BSScript_Object_Dtor(cur);
            if (MemoryManager_Instance_uiinitFence != 2) {
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            MemoryManager_Instance_cbuffer.Deallocate(cur, false);
        }
    }
};

__forceinline bool IsArrayType(uint64_t t) noexcept {
    if ((uint32_t)(t - 0xB) <= 4u) {
        return true;
    }
    if ((uint32_t)t >= 0x10u && (t & 1u) != 0) {
        return true;
    }
    return false;
}

__forceinline uint32_t GetRawType(uint64_t t) noexcept {
    if ((uint32_t)t < 0x10u) {
        return t;
    }
    return IsArrayType(t) ? 0xBu : 1u;
}

__forceinline volatile long* GetObjectTypeInfo(uint64_t t) noexcept {
    if ((uint32_t)t < 0x10u || (uint32_t)(t - 0xB) <= 4u || (t & 1u) != 0) {
        return nullptr;
    }
    return (volatile long*)t;
}

}  // namespace

extern "C" unsigned int sub_1414cdd10(
    Struct_1414cdd10_ifaceHolder* ifaceHolder /* src: GUESS (medium) */,
    Struct_1414cdd10_sigInfo* sigInfo /* src: GUESS (low) */,
    char* errOut /* src: GUESS (medium) */,
    unsigned int errOutSize /* src: GUESS (medium) */) {
    TagScope tagScope(0x14);
    uint8_t ok = 1;  // src: GUESS (high)

    char defaultBuf[256];
    char* outBuf = errOut;  // src: GUESS (medium)
    if (errOut) {
        *errOut = 0;
    } else {
        outBuf = defaultBuf;
        errOutSize = 0x100;
    }

    BSScript__IFunction* iface = (BSScript__IFunction*)ifaceHolder->iface;  // src: GUESS (high)
    unsigned int passedCount = iface->GetParamCount();  // src: GUESS (medium)
    unsigned int expectedCount = sigInfo->expectedCount;  // src: GUESS (medium)

    if (passedCount == expectedCount) {
        unsigned int idx = 0;  // src: GUESS (high)
        if (passedCount != 0) {
            uint64_t offset = 0;  // src: GUESS (high)
            do {
                ScrapGuard scrap((void* const*)InputEvent_QUserEvent_7eed0());
                uint64_t expectedType = 0;  // src: GUESS (medium)
                BSScript__IFunction* curIface = (BSScript__IFunction*)ifaceHolder->iface;  // src: GUESS (medium)
                curIface->GetParam(idx, &scrap.ptr, &expectedType);

                uint64_t passedType = *(uint64_t*)(offset + sigInfo->arguments);  // src: GUESS (medium)
                if (passedType != expectedType) {
                    if (GetRawType(passedType) != 0) {
                        char errMismatch[1024];
                        crt_sprintf_s_18990(errMismatch, 0x400u, "Type mismatch for argument %u. ", idx + 1);
                        strcat_s(outBuf, errOutSize, errMismatch);
                        ok = 0;
                    } else if (GetRawType(expectedType) == 1u) {
                        // object argument: hand the matching object pair to the binder
                        ObjTypePtr objInfo(GetObjectTypeInfo(expectedType));
                        if (objInfo.p) {
                            VariableCleanup var;
                            BSScript_Variable_FromObject_908f0(
                                (long long*)&((Struct_1414cdd10_unk08_el*)sigInfo->arguments)[idx],
                                &var.p,
                                &objInfo.p);
                        }
                    } else {
                        char errNone[1024];
                        crt_sprintf_s_18990(errNone, 0x400u, "Passing NONE to non-object argument %u. ", idx + 1);
                        strcat_s(outBuf, errOutSize, errNone);
                    }
                }

                ++idx;
                offset += 0x10;
            } while (idx < passedCount);
        }
    } else {
        char errCount[1024];
        crt_sprintf_s_18990(
            errCount,
            0x400u,
            "Incorrect number of arguments passed. Expected %u, got %u. ",
            passedCount,
            expectedCount);
        strcat_s(outBuf, errOutSize, errCount);
        ok = 0;
    }

    return (uint8_t)(ok);
}
