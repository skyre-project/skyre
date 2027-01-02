// StoryEventArguments: the methods of the class, one per function of the original (docs/code-layout.md). The original has a class
// template here with six converters, one for each argument of the script function (include/story_event_arguments.h).
// Layout: types/StoryEventArguments.h
#include "deleting_destructor.h"
#include "global_names.h"  // global names
#include "story_event_arguments.h"
#include "types/BGSStoryEventManager.h"
#include "types/StoryEventArguments.h"

using namespace storyevent;

extern "C" void BSScript_IFunctionArguments_dtor(void** a);  // 141496cd0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
namespace {
// Struct_1409d26f0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of StoryEventArguments at the same offsets
struct Struct_1409d26f0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int firstArgMemberId;                 // 08
    unsigned int secondArgMemberId;                 // 0C
    unsigned int thirdArgMemberId;                 // 10
    unsigned int fourthArgMemberId;                 // 14
    unsigned char _pad_18[0x8];
    void* eventInfo;                        // 20  src: GUESS (low)
    void* virtualMachine;                        // 28  src: GUESS (medium)
    unsigned int argumentCount;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1409d26f0_self) == 0x38, "Struct_1409d26f0_self layout");
}
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char DAT_14198d940[];

// sub_1409d2ac0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::ActorValueStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::BuildArgumentArray(void* out__p) {
    SKD_FN(1409d2ac0);
    auto self = (const Arguments<ActorValueConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d2df0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::KeywordStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d2df0(void* out__p) {
    SKD_FN(1409d2df0);
    auto self = (const Arguments<KeywordConverter, LocationConverter, RefConverter, RefConverter, UIntConverter, UIntConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d2fd0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d2fd0(void* out__p) {
    SKD_FN(1409d2fd0);
    auto self = (const Arguments<LocationConverter, FormConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d3160  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d3160(void* arr__p) {
    SKD_FN(1409d3160);
    auto self = (const Arguments<LocationConverter, FormConverter, UIntConverter, UIntConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)arr__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d3340  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::PackScriptArguments(void* out__p) {
    SKD_FN(1409d3340);
    auto self = (const Arguments<LocationConverter, RefConverter, RefConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d34a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d34a0(void* out__p) {
    SKD_FN(1409d34a0);
    auto self = (const Arguments<LocationConverter, RefConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d3600  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d3600(void* dst__p) {
    SKD_FN(1409d3600);
    auto self = (const Arguments<RefConverter, RefConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)dst__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d3730  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d3730(void* out__p) {
    SKD_FN(1409d3730);
    auto self = (const Arguments<RefConverter, RefConverter, FormConverter, UIntConverter, UIntConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d38f0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d38f0(void* out__p) {
    SKD_FN(1409d38f0);
    auto self = (const Arguments<RefConverter, RefConverter, FormConverter, UIntConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d3a80  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d3a80(void* outArgs__p) {
    SKD_FN(1409d3a80);
    auto self = (const Arguments<RefConverter, RefConverter, LocationConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)outArgs__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d3be0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d3be0(void* out__p) {
    SKD_FN(1409d3be0);
    auto self = (const Arguments<RefConverter, RefConverter, LocationConverter, FormConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d3d70  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d3d70(void* args__p) {
    SKD_FN(1409d3d70);
    auto self = (const Arguments<RefConverter, RefConverter, LocationConverter, FormConverter, UIntConverter, EmptyConverter>*)this;
    auto variables = (Variables*)args__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d4270  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d4270(void* args__p) {
    SKD_FN(1409d4270);
    auto self = (const Arguments<RefConverter, RefConverter, UIntConverter, UIntConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)args__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d4400  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d4400(void* varArgs__p) {
    SKD_FN(1409d4400);
    auto self = (const Arguments<RefConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)varArgs__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d4530  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d4530(void* outArr__p) {
    SKD_FN(1409d4530);
    auto self = (const Arguments<RefConverter, FormConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)outArr__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d4690  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d4690(void* outArr__p) {
    SKD_FN(1409d4690);
    auto self = (const Arguments<RefConverter, FormConverter, LocationConverter, UIntConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)outArr__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d4840  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d4840(void* out__p) {
    SKD_FN(1409d4840);
    auto self = (const Arguments<RefConverter, LocationConverter, LocationConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d4b60  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
bool StoryEventArguments::sub_1409d4b60(void* out__p) {
    SKD_FN(1409d4b60);
    auto self = (const Arguments<RefConverter, UIntConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d4cc0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
char StoryEventArguments::sub_1409d4cc0(void* out__p) {
    SKD_FN(1409d4cc0);
    auto self = (const Arguments<UIntConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter, EmptyConverter>*)this;
    auto variables = (Variables*)out__p;
    STORYEVENT_FILL(self, variables)
}

// sub_1409d4e20  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::ActorValueStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_ActorValueStoryEventArgConverter(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409d4e20);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d4e60  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_FormStoryEventArgConverter(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d4e60);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d4ea0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::KeywordStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_KeywordStoryEventArgConverter(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d4ea0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d4ee0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4ee0(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409d4ee0);
    return DeletingDestructor<script::IFunctionArguments>(this, deleteFlags, 0x30);
}

// sub_1409d4f20  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4f20(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d4f20);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d4f60  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4f60(unsigned int releaseFlag /* src: GUESS (low) */) {
    SKD_FN(1409d4f60);
    return DeletingDestructor<script::IFunctionArguments>(this, releaseFlag, 0x30);
}

// sub_1409d4fa0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4fa0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d4fa0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d4fe0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d4fe0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d4fe0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d5020  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5020(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d5020);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d5060  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5060(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5060);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d50a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d50a0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d50a0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d50e0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d50e0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d50e0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d5120  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5120(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5120);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d5160  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5160(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d5160);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d51a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d51a0: scalar deleting dtor; runs base dtor, then sized delete when flag bit 0 is set
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d51a0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d51a0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d51e0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d51e0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d51e0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d5220  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_RefStoryEventArgConverter_EmptyStoryEventArgConverter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5220);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d5260  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d5260: Destroys the object; the caller's flag says whether its memory is freed too.
StoryEventArguments* StoryEventArguments::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d5260);
    BSScript_IFunctionArguments_dtor((void**)this);  // src: GUESS (low)
    // bit 0 of flags requests the extra call with argument 0x30
    if (flags & 1) operator_delete_sized(this, 0x30);
    return this;  // src: GUESS (low)
}

// sub_1409d52a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d52a0(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d52a0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x38);
}

// sub_1409d52e0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d52e0(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409d52e0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d5320  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::LocationStoryEventArgConverter,SkyrimScript::A0x946ba6a1::FormStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_1409d5320(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5320);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d5360  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::RefStoryEventArgConverter,SkyrimScript::A0x946ba6a1::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
StoryEventArguments* StoryEventArguments::DeletingDtor_RefStoryEventArgConverter_UIntStoryEventArgConverter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d5360);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d53a0  name: SkyrimScript::`anonymous namespace'::StoryEventArguments<SkyrimScript::`anonymous namespace'::UIntStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter,SkyrimScript::A0x946ba6a1::EmptyStoryEventArgConverter>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1409d53a0: calls sub_141496cd0(a1); if (a2 & 1) calls sub_1415a743c(a1, 0x30); returns a1.
StoryEventArguments* StoryEventArguments::DeletingDtor_UIntStoryEventArgConverter(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409d53a0);
    // teardown first; bit 0 of flags requests the 0x30-byte free
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x30);
}

// sub_1409d26f0  name: StoryEventArguments::StoryEventArguments  // src: GUESS (confidence: medium) (writes vtable to self, four keyed table lookups via sub_14036dc90, stores args, returns this)
// sub_1409d26f0: StoryEventArguments-style ctor; stores vtable, four looked-up dwords, args, tag 4; returns this.
void* StoryEventArguments::Construct_1409d26f0(StoryEventPayload* eventInfo /* src: GUESS (low) */, void** extra /* src: GUESS (low) */, char* key1 /* src: GUESS (low) */, char* key2 /* src: GUESS (low) */, char* key3 /* src: GUESS (low) */, char* key4 /* src: GUESS (low) */) {
    SKD_FN(1409d26f0);
    Struct_1409d26f0_self* self /* src: GUESS (medium) */ = (Struct_1409d26f0_self*)this;
    // Vtable pointer of the object being constructed.
    self->vtbl = SkyrimScript_EmptyStoryEventArgConverter_SkyrimScript_vftable_2;
    // Each slot is a lookup via sub_140533280 (FindEntryIndex) in a table from sub_14036dc90.
    unsigned eventId1 = eventInfo->eventId;  // src: GUESS (medium)
    int lookupKey1 = (key1[1] << 8) + key1[0];  // src: GUESS (medium)
    BGSStoryEventManager* table1 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    self->firstArgMemberId = table1->FindEntryIndex(eventId1, lookupKey1);  // src: GUESS (low)
    unsigned eventId2 = eventInfo->eventId;  // src: GUESS (medium)
    int lookupKey2 = (key2[1] << 8) + key2[0];  // src: GUESS (medium)
    BGSStoryEventManager* table2 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    self->secondArgMemberId = table2->FindEntryIndex(eventId2, lookupKey2);  // src: GUESS (low)
    unsigned eventId3 = eventInfo->eventId;  // src: GUESS (medium)
    int lookupKey3 = (key3[1] << 8) + key3[0];  // src: GUESS (medium)
    BGSStoryEventManager* table3 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    self->thirdArgMemberId = table3->FindEntryIndex(eventId3, lookupKey3);  // src: GUESS (low)
    unsigned eventId4 = eventInfo->eventId;  // src: GUESS (medium)
    int lookupKey4 = (key4[1] << 8) + key4[0];  // src: GUESS (medium)
    BGSStoryEventManager* table4 = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    self->fourthArgMemberId = table4->FindEntryIndex(eventId4, lookupKey4);  // src: GUESS (low)
    self->eventInfo = eventInfo;
    self->virtualMachine = extra;
    self->argumentCount = 4;
    return self;  // src: GUESS (low)
}
