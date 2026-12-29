// name: ConcreteFormFactory<TESTopic,75>::CreateImpl  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IFormFactory; the name our header has for it from CommonLib; LE: Create)
// sub_1403ed690: TESTopic factory allocation and construction
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

struct TESForm;

extern "C" TESForm* TESForm_ctor(TESForm* self);  // 1401e3020
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" void dtor_1401e3090(void* self);
extern "C" void dtor_140135f70(void* self);
extern "C" void sub_140cde420(char* mm, void* ptr, bool aligned);

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* vtbl_1417e1430[];
extern "C" void* vtbl_141862fe0[];
extern "C" void* vtbl_1418631c0[];

namespace {

struct BSFixedString {
    void* data;
    __forceinline BSFixedString() { BGSLocalizedString_ctor(this); }
    __forceinline ~BSFixedString() { dtor_140135f70(this); }
};

struct TESFormBase {
    char pad[0x20];
    __forceinline TESFormBase() { TESForm_ctor((TESForm*)this); }
    __forceinline ~TESFormBase() { dtor_1401e3090(this); }
};

struct TESFullNameBase {
    void** vtbl;
    BSFixedString name;
    __forceinline TESFullNameBase() : vtbl(vtbl_1417e1430), name() {}
};

struct TESTopic : TESFormBase, TESFullNameBase {
    uint32_t f30;
    uint32_t f34;
    uint64_t f38;
    uint64_t f40;
    uint64_t f48;
    uint64_t f50;
    uint64_t f58;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void* p) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        sub_140cde420((char*)&MemoryManager_Instance_cbuffer, p, false);
    }

    __forceinline TESTopic() : TESFormBase(), TESFullNameBase() {
        *(void***)this = vtbl_141862fe0;
        this->vtbl = vtbl_1418631c0;
        f38 = 0;
        f40 = 0;
        f48 = 0;
        f50 = 0;
        f58 = 0;
        f30 = 0;
        f34 = 0x32000000;
        *((uint8_t*)this + 0x31) = 0;
        *((uint8_t*)this + 0x1A) = 0x4B;
    }
};

}  // namespace

extern "C" void* sub_1403ed690() {
    return new TESTopic();
}
