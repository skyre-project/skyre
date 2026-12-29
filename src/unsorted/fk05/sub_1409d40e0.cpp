// name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
// Populates up to 6 Variant elements in a script argument array from packed call data.
#include "types/StoryEventArguments.h"
#include <stdint.h>
struct BGSLocation;
struct BSScript__IVirtualMachine;
struct BSScript__Internal__VirtualMachine;

namespace {
// Struct_1409d40e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409d40e0_self {
    unsigned char _pad_0[0x19];
    unsigned char unk19[0x7];  // 19  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409d40e0_self) == 0x20, "Struct_1409d40e0_self layout");
}

// Opaque_1409d40e0_s: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409d40e0_s;

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Arr {
    void* pad0;
    unsigned long long* data;
};

struct Variant {
    unsigned long long d[2];
    __forceinline Variant(unsigned int v) {
        unsigned long long hdr = 0;
        *(unsigned int*)&hdr = 3;
        d[0] = hdr;
        d[1] = v;
    }
    __forceinline Variant(long long a2, void* a3);
    __forceinline ~Variant();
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
}  // namespace

extern "C" BGSLocation* BGSStoryEvent_QLocation(void* a, void* b);  // 140532a20
extern "C" unsigned int BGSStoryEvent_QValue(void* a, void* b);  // 140532a30
extern "C" unsigned long long* SkyrimScript_PackLocation(void* result, long long key, BSScript__IVirtualMachine* context);  // 1409d1ed0
extern "C" void SkyrimScript_ReturnNone(void* a1, void* a2, void* a3, void* result);  // 1409d5420
extern "C" void SkyrimScript_ConvertHandleToVariant(void* handle, void* a2, BSScript__Internal__VirtualMachine* a3, void* dst);  // 1409d54a0
extern "C" bool BSTArray_T_SetSize(void* a, unsigned int n);  // 1409d5630
extern "C" void BSScript_Variable_Cleanup(void* v) throw(...);  // 141491a00
extern "C" void BSScript_Variable_Assign(void* dst, void* src) throw(...);  // 141491b00

namespace {
__forceinline Variant::Variant(long long a2, void* a3) {
    SkyrimScript_PackLocation(d, a2, (BSScript__IVirtualMachine*)a3);
}
__forceinline Variant::~Variant() {
    BSScript_Variable_Cleanup(this);
}
}  // namespace

extern "C" bool sub_1409d40e0(StoryEventArguments* self, Arr* output /* src: GUESS (low) */) throw(...) {
    TagScope tag(0x14);

    BSTArray_T_SetSize(output, self->argumentCount);
    SkyrimScript_ConvertHandleToVariant(&self->firstArgMemberId, self->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&self->unk28, output->data);

    if (self->argumentCount > 1) {
        SkyrimScript_ConvertHandleToVariant(&self->secondArgMemberId, self->unk20, (BSScript__Internal__VirtualMachine*)*(char**)&self->unk28, output->data + 2);
    }
    if (self->argumentCount > 2) {
        unsigned long long* dst = output->data;
        void* ctx = *(void**)&self->unk28;
        Opaque_1409d40e0_s* s = (Opaque_1409d40e0_s*)BGSStoryEvent_QLocation(self->unk20, (char*)(uintptr_t)self->thirdArgMemberId);
        Variant tmp((long long)s, ctx);
        BSScript_Variable_Assign(dst + 4, tmp.d);
    }
    if (self->argumentCount > 3) {
        unsigned long long* dst = output->data;
        unsigned int v = BGSStoryEvent_QValue(self->unk20, (char*)(uintptr_t)self->fourthArgMemberId);
        Variant tmp(v);
        BSScript_Variable_Assign(dst + 6, tmp.d);
    }
    if (self->argumentCount > 4) {
        SkyrimScript_ReturnNone(&self->unk18, self->unk20, *(void**)&self->unk28, output->data + 8);
    }
    if (self->argumentCount > 5) {
        SkyrimScript_ReturnNone(((Struct_1409d40e0_self*)self)->unk19, self->unk20, *(void**)&self->unk28, output->data + 10);
    }
    return true;
}
