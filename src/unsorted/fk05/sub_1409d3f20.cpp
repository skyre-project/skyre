// name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// sub_1409d3f20: unpacks up to 6 variant args from a packed call frame into an output array
#include <stdint.h>
struct BGSLocation;
struct BSScript__IVirtualMachine;
struct BSScript__Internal__VirtualMachine;

// Opaque_1409d3f20_f28: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d3f20_f28;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr;
struct Variant;
}

extern "C" BGSLocation* BGSStoryEvent_QLocation(void* a, void* b);  // 140532a20
extern "C" unsigned int BGSStoryEvent_QValue(void* a, void* b);  // 140532a30
extern "C" unsigned long long* sub_1409d1ed0(void* a1, long long a2, BSScript__IVirtualMachine* a3);
extern "C" void SkyrimScript_ReturnNone(void* a1, void* a2, void* a3, void* a4);  // 1409d5420
extern "C" void SkyrimScript_ConvertHandleToVariant(void* a1, void* a2, BSScript__Internal__VirtualMachine* a3, void* a4);  // 1409d54a0
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src) throw(...);  // 141491b00

namespace {

struct Arr {
    void* pad0;
    unsigned char* data;
};

struct Variant {
    unsigned long long type;
    unsigned long long val;

    __forceinline Variant(long long a2, void* a3) {
        sub_1409d1ed0(&type, a2, (BSScript__IVirtualMachine*)a3);
    }
    __forceinline Variant(unsigned int v) {
        unsigned long long t = 0;
        *(unsigned int*)&t = 3;
        type = t;
        val = v;
    }
    __forceinline ~Variant() {
        BSScript_Variable_Cleanup(this);
    }
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Frame {
    char pad0[0x8];
    unsigned f08;
    unsigned f0c;
    unsigned f10;
    unsigned f14;
    unsigned f18;
    unsigned f1c;
    char* f20;
    char* f28;
    unsigned count;
};

}  // namespace

extern "C" bool sub_1409d3f20(Frame* a1, Arr* a2) throw(...) {
    TagScope tag(0x14);
    BSTArray_T_SetSize(a2, a1->count);
    SkyrimScript_ConvertHandleToVariant(&a1->f08, a1->f20, (BSScript__Internal__VirtualMachine*)a1->f28, a2->data);
    if (a1->count > 1) {
        SkyrimScript_ConvertHandleToVariant(&a1->f0c, a1->f20, (BSScript__Internal__VirtualMachine*)a1->f28, a2->data + 0x10);
    }
    if (a1->count > 2) {
        unsigned char* dst = a2->data;
        Opaque_1409d3f20_f28* f28 = (Opaque_1409d3f20_f28*)a1->f28;
        char* r = (char*)BGSStoryEvent_QLocation(a1->f20, (char*)(uintptr_t)a1->f10);
        Variant tmp((long long)r, (char*)f28);
        BSScript_Variable_Assign(dst + 0x20, &tmp.type);
    }
    if (a1->count > 3) {
        unsigned char* dst = a2->data;
        unsigned int r = BGSStoryEvent_QValue(a1->f20, (char*)(uintptr_t)a1->f14);
        Variant tmp(r);
        BSScript_Variable_Assign(dst + 0x30, &tmp.type);
    }
    if (a1->count > 4) {
        unsigned char* dst = a2->data;
        unsigned int r = BGSStoryEvent_QValue(a1->f20, (char*)(uintptr_t)a1->f18);
        Variant tmp(r);
        BSScript_Variable_Assign(dst + 0x40, &tmp.type);
    }
    if (a1->count > 5) {
        SkyrimScript_ReturnNone(&a1->f1c, a1->f20, a1->f28, a2->data + 0x50);
    }
    return true;
}
