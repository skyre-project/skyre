// name: SkyrimScript::BindTESPackageToScript  // src: LE_MAP (?BindTESPackageToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "GetOwningQuest")
// sub_140a5e980: register the papyrus Package natives GetOwningQuest (returns TESQuest*, type id 0x4D) and
// GetTemplate (returns TESPackage const*) with the VM (vm -> VM): each is a 0x58-byte NativeFunction0 object
// allocated under tag 0x19 and registered via VM vfunc +0xC0.  Returns the saved outer tag (retail eax).
#include "types/NativeFunction0.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stddef.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESPackage.h"
// Opaque_140a5e930_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5e930_arg2;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_1419b01e0[];  // NativeFunction0<TESPackage,TESQuest*>
extern "C" char vtbl_1419b02a0[];  // NativeFunction0<TESPackage,TESPackage const*>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct BSScript__ObjectTypeInfo;
struct MemoryManager;
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self /* src: GUESS (low) */, const char* name /* src: GUESS (low) */, const char* cls /* src: GUESS (low) */, unsigned char isStatic /* src: GUESS (low) */, unsigned int np /* src: GUESS (low) */);  // 1414aa0f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */);  // 1415a743c
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* p /* src: GUESS (low) */);  // 141491e00
extern "C" long long* BSScript_TypeTraits_TESPackage_QTypeInfo(void* out /* src: GUESS (low) */, BSScript__IVirtualMachine* vm /* src: GUESS (low) */);  // 140a5f3c0
extern "C" unsigned DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" char* sub_140a5f3b0(char* a /* src: GUESS (low) */, char* b /* src: GUESS (low) */, char* c /* src: GUESS (low) */);
extern "C" void* Papyrus_Package_GetTemplate(BSScript__Internal__VirtualMachine* a1, Opaque_140a5e930_arg2* a2, TESPackage* a3);

namespace {
struct TagScope {
    unsigned old;
    ~TagScope() { core1_tlsAllocTag = old; }
};

struct TypeRef {  // counted type record (count at +0, size 0x38) + spare slot
    int* p;
    unsigned long long extra;
    ~TypeRef() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)p, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)p);
                operator_delete_sized(p, 0x38);
            }
        }
    }
};

struct NF {
    char d[0x58];
    static void* operator new(size_t) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    }
    static void operator delete(void* p, size_t) noexcept { operator_delete_sized(p, 0x58); }

    // return type resolved from the VM type table
    __forceinline NF(unsigned long long* vm /* src: GUESS (medium) */) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, "GetOwningQuest", "Package", 0, 0);
        *(const void**)d = vtbl_1419b01e0;
        ((NativeFunction0*)d)->stub = (void*)sub_140a5f3b0;
        TagScope s;  // src: GUESS (medium)
        s.old = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x14;
        unsigned long long t;  // src: GUESS (medium)
        {
            TypeRef r;  // src: GUESS (medium)
            r.p = 0;
            char ok = ((char (*)(void*, int, TypeRef*))((const BSScript__IVirtualMachine_vtbl*)(*(void***)*vm))->GetScriptObjectType2)((void*)*vm, 0x4D, &r);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
            if (ok) {
                if (r.p) {
                    t = (unsigned long long)r.p;
                } else {
                    volatile unsigned long long v = 0;  // src: GUESS (low)
                    *(volatile unsigned*)&v = 1;
                    t = v;
                }
            } else {
                r.extra = 1;
                volatile unsigned long long v = 0;  // src: GUESS (low)
                *(volatile unsigned*)&v = 1;
                t = v;
            }
        }
        *(unsigned long long*)((NativeFunction0*)d)->_retType = t;
    }
    // return type from the generic type builder
    __forceinline NF(unsigned long long* vm /* src: GUESS (medium) */, int) {
        char buf[0x40];  // src: GUESS (medium)
        BSScript_NF_util_NativeFunctionBase_ctor(this, "GetTemplate", "Package", 0, 0);
        *(const void**)d = vtbl_1419b02a0;
        ((NativeFunction0*)d)->stub = (void*)Papyrus_Package_GetTemplate;
        unsigned old = core1_tlsAllocTag;  // src: GUESS (medium)
        core1_tlsAllocTag = 0x14;
        *(long long*)((NativeFunction0*)d)->_retType = *BSScript_TypeTraits_TESPackage_QTypeInfo(buf, (BSScript__IVirtualMachine*)*vm);
        core1_tlsAllocTag = old;
    }
};
}

typedef void (*RegFn)(void*, void*);
#define REG(OBJ) ((RegFn)(*(const BSScript__IVirtualMachine_vtbl**)*vm)->BindNativeMethod)((void*)*vm, OBJ)

extern "C" unsigned sub_140a5e980(unsigned long long* vm /* src: GUESS (medium) */) {
    TagScope outer;  // src: GUESS (medium)
    outer.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x19;
    NF* f = new NF(vm);  // src: GUESS (medium)
    REG(f);
    f = new NF(vm, 0);
    REG(f);
    return outer.old;
}
