// story_event_arguments.h -- SkyrimScript::StoryEventArguments: the arguments of the script event that a quest gets when the
// Story Manager starts it (OnStoryKillActor, OnStoryCrime, ...). Up to six values of the story event become script variables;
// for each there is a converter class that knows its kind and where the event has it.
// Names of the classes src: EXE (RTTI); members and bodies src: GUESS (confidence: high) (what the code does)
// (our file, GPL-3.0-or-later)
#pragma once
#include "bsscript_variable.h"
#include "game_memory.h"
#include "types/StoryEventPayload.h"

struct BGSLocation;
struct BSScript__IVirtualMachine;
struct TESForm;

extern "C" TESForm* BGSStoryEvent_QForm(const StoryEventPayload* event, unsigned int index);  // 140532a10: a form of the event
extern "C" BGSLocation* BGSStoryEvent_QLocation(const StoryEventPayload* event, unsigned int index);  // 140532a20: a location of the event
extern "C" ScriptVariable* SkyrimScript_PackForm(ScriptVariable* result, TESForm* form, BSScript__IVirtualMachine* vm);  // 1409d2180: the script object of a form
extern "C" ScriptVariable* SkyrimScript_PackLocation(ScriptVariable* result, BGSLocation* location, BSScript__IVirtualMachine* vm);  // 1409d1ed0: ... of a location
extern "C" void SkyrimScript_ReturnNone(const void* converter, const StoryEventPayload* event, BSScript__IVirtualMachine* vm, ScriptVariable* result);  // 1409d5420: EmptyStoryEventArgConverter
extern "C" void SkyrimScript_ConvertHandleToVariant(const void* converter, const StoryEventPayload* event, BSScript__IVirtualMachine* vm, ScriptVariable* result);  // 1409d54a0: RefStoryEventArgConverter
extern "C" bool BSTArray_T_SetSize(void* variables, unsigned int size);  // 1409d5630: BSScrapArray<BSScript::Variable>::resize

namespace storyevent {

const unsigned int kAllocationTag_Script = 0x14;  // src: GUESS (confidence: medium) (all script code runs under it)

struct Variables {  // BSScrapArray<BSScript::Variable>
    void* allocator;        // 00
    ScriptVariable* items;  // 08
};

struct TemporaryVariable : ScriptVariable {
    __forceinline ~TemporaryVariable() { BSScript_Variable_Cleanup(this); }
};

struct RefConverter {
    unsigned int index;  // which of the event's values it is
    __forceinline void Convert(const StoryEventPayload* event, BSScript__IVirtualMachine* vm, ScriptVariable* result) const {
        SkyrimScript_ConvertHandleToVariant(this, event, vm, result);
    }
};

struct LocationConverter {
    unsigned int index;
    __forceinline void Convert(const StoryEventPayload* event, BSScript__IVirtualMachine* vm, ScriptVariable* result) const {
        TemporaryVariable variable;
        SkyrimScript_PackLocation(&variable, BGSStoryEvent_QLocation(event, index), vm);
        BSScript_Variable_Assign(result, &variable);
    }
};

struct FormConverter {
    unsigned int index;
    __forceinline void Convert(const StoryEventPayload* event, BSScript__IVirtualMachine* vm, ScriptVariable* result) const {
        TemporaryVariable variable;
        SkyrimScript_PackForm(&variable, BGSStoryEvent_QForm(event, index), vm);
        BSScript_Variable_Assign(result, &variable);
    }
};

struct EmptyConverter {
    __forceinline void Convert(const StoryEventPayload* event, BSScript__IVirtualMachine* vm, ScriptVariable* result) const {
        SkyrimScript_ReturnNone(this, event, vm, result);
    }
};

template <class C0, class C1, class C2, class C3, class C4, class C5> struct Arguments {
    void* vtable;  // 00
    C0 converter0;  // 08
    C1 converter1;
    C2 converter2;
    C3 converter3;
    C4 converter4;
    C5 converter5;
    const StoryEventPayload* event;  // the event's values
    BSScript__IVirtualMachine* vm;
    unsigned int count;  // how many of the converters are in use

    // IFunctionArguments::operator(): writes the arguments of the call
    __forceinline bool Fill(Variables* variables) const {
        game::AllocationTag tag(kAllocationTag_Script);
        BSTArray_T_SetSize(variables, count);
        converter0.Convert(event, vm, &variables->items[0]);
        if (count > 1)
            converter1.Convert(event, vm, &variables->items[1]);
        if (count > 2)
            converter2.Convert(event, vm, &variables->items[2]);
        if (count > 3)
            converter3.Convert(event, vm, &variables->items[3]);
        if (count > 4)
            converter4.Convert(event, vm, &variables->items[4]);
        if (count > 5)
            converter5.Convert(event, vm, &variables->items[5]);
        return true;
    }
};

}  // namespace storyevent
