// name: SkyrimScript::BindBGSSoundCategoryToScript  // src: LE_MAP (?BindBGSSoundCategoryToScript@SkyrimScript@@YAXABV?$BSTSmartPointer@VIVirtualMachine@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "SoundCategory")
// sub_140a1e640: register the papyrus SoundCategory natives with the VM (a1 -> VM): Pause, UnPause, Mute, UnMute
// (NativeFunction0<BGSSoundCategory,void>) and SetVolume, SetFrequency (NativeFunction1<...,void,float>).
// Each is a 0x58-byte function object allocated under tag 0x19 and registered via VM vfunc +0xC0.
#include "types/NativeFunction1.h"
#include "types/NativeFunction0.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/MemoryManager.h"
#include <stddef.h>
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSSoundCategory.h"

namespace {
// Struct_NF__descTable: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_NF__descTable {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
}
// Opaque_140a1e5a0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1e5a0_arg2;
// Opaque_140a1e4a0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1e4a0_unusedArg;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char vtbl_14199cf90[];  // NativeFunction0<BGSSoundCategory,void>
extern "C" char vtbl_14199d050[];  // NativeFunction1<BGSSoundCategory,void,float>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" void* BSScript_NF_util_NativeFunctionBase_ctor(void* self, const char* name, const char* cls, unsigned char isStatic, unsigned int np);  // 1414aa0f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" unsigned DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" void Papyrus_SoundCategory_Pause(BSScript__Internal__VirtualMachine* a1, Opaque_140a1e4a0_unusedArg* a2, BGSSoundCategory* category);
extern "C" long long Papyrus_SoundCategory_UnPause(BSScript__Internal__VirtualMachine* a1, long long a2, BGSSoundCategory* a3);  // 140a1e4e0
extern "C" void Papyrus_SoundCategory_Mute(BSScript__Internal__VirtualMachine* a1, __int64 a2, BGSSoundCategory* a3);  // 140a1e520
extern "C" long long Papyrus_SoundCategory_UnMute(BSScript__Internal__VirtualMachine* a1, long long a2, BGSSoundCategory* a3);  // 140a1e560
extern "C" long long Papyrus_SoundCategory_SetVolume(BSScript__Internal__VirtualMachine* a1, Opaque_140a1e5a0_arg2* a2, BGSSoundCategory* owner, float value);
extern "C" long long Papyrus_SoundCategory_SetFrequency(BSScript__Internal__VirtualMachine* a1, char* a2, BGSSoundCategory* owner, float a4);  // 140a1e5e0

namespace {
struct TagScope {
    unsigned old;  // src: GUESS (high)
    ~TagScope() { core1_tlsAllocTag = old; }
};

__forceinline unsigned long long Var(unsigned ty /* src: GUESS (medium) */) {
    volatile unsigned long long t = 0;  // src: GUESS (medium)
    *(volatile unsigned*)&t = ty;
    return t;
}

struct NF {
    char d[0x58];  // src: GUESS (medium) (raw object storage)
    static void* operator new(size_t) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x58, 0, 0);
    }
    static void operator delete(void* p /* src: GUESS (high) */, size_t) noexcept { operator_delete_sized(p, 0x58); }
    // no-parameter native
    __forceinline NF(const char* name /* src: GUESS (high) */, void* fn /* src: GUESS (high) */) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "SoundCategory", 0, 0);
        *(const void**)d = vtbl_14199cf90;
        ((NativeFunction0*)d)->stub = fn;
        unsigned old = core1_tlsAllocTag;  // src: GUESS (high)
        *(unsigned long long*)((NativeFunction0*)d)->_retType = 0;
        core1_tlsAllocTag = old;
    }
    // one float parameter
    __forceinline NF(const char* name /* src: GUESS (high) */, void* fn /* src: GUESS (high) */, int) {
        BSScript_NF_util_NativeFunctionBase_ctor(this, name, "SoundCategory", 0, 1);
        *(const void**)d = vtbl_14199d050;
        ((NativeFunction1*)d)->stub = fn;
        unsigned old = core1_tlsAllocTag;  // src: GUESS (high)
        core1_tlsAllocTag = 0x14;
        *(unsigned long long*)((NativeFunction1*)d)->_retType = 0;
        ((Struct_NF__descTable*)(*(char**)((NativeFunction1*)d)->_descTable))->unk08 = Var(4);
        core1_tlsAllocTag = old;
    }
};
}

typedef void (*RegFn)(void*, void*);
#define REG(OBJ) ((RegFn)(*(const BSScript__IVirtualMachine_vtbl**)*vm)->BindNativeMethod)((void*)*vm, OBJ)

extern "C" void sub_140a1e640(unsigned long long* vm /* src: GUESS (medium) */) {
    TagScope outer;  // src: GUESS (high)
    outer.old = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x19;
    NF* f;  // src: GUESS (high)
    f = new NF("Pause", (void*)Papyrus_SoundCategory_Pause);
    REG(f);
    f = new NF("UnPause", (void*)Papyrus_SoundCategory_UnPause);
    REG(f);
    f = new NF("Mute", (void*)Papyrus_SoundCategory_Mute);
    REG(f);
    f = new NF("UnMute", (void*)Papyrus_SoundCategory_UnMute);
    REG(f);
    f = new NF("SetVolume", (void*)Papyrus_SoundCategory_SetVolume, 1);
    REG(f);
    f = new NF("SetFrequency", (void*)Papyrus_SoundCategory_SetFrequency, 1);
    REG(f);
}
