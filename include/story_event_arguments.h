// story_event_arguments.h -- SkyrimScript::StoryEventArguments: the arguments of the script event that a quest gets when the
// Story Manager starts it (OnStoryKillActor, OnStoryCrime, ...). Up to six values of the story event become script variables;
// for each there is a converter class that knows its kind and where the event has it.
// Names of the classes src: EXE (RTTI); members and bodies src: GUESS (confidence: high) (what the code does)
// (our file, GPL-3.0-or-later)
#pragma once
#include "game_memory.h"
#include "script_arguments.h"
#include "types/StoryEventPayload.h"

struct BSScript__IVirtualMachine;

extern "C" {
TESForm* BGSStoryEvent_QForm(const StoryEventPayload* event, unsigned int index) throw(...);          // 140532a10: a form of the event
BGSLocation* BGSStoryEvent_QLocation(const StoryEventPayload* event, unsigned int index) throw(...);  // 140532a20: a location of the event
unsigned BGSStoryEvent_QValue(const StoryEventPayload* event, unsigned int index) throw(...);         // 140532a30: a number of the event
BGSKeyword* BGSStoryEvent_QKeyword(const StoryEventPayload* event, unsigned int index) throw(...);    // 140532a40: a keyword of the event
const char* SKD_BY_ADDRESS(1404430e0)(unsigned index) throw(...);                                     // ActorValueList::GetActorValueEditorName
void SKD_BY_ADDRESS(140eb1120)(void* self, const char* text) throw(...);                              // BSFixedString::operator=
// EmptyStoryEventArgConverter and RefStoryEventArgConverter::operator(): the original has these two as functions of their own.
void SkyrimScript_ReturnNone(const void* converter, const StoryEventPayload* event, BSScript__IVirtualMachine* vm, script::Variable* result) throw(...);              // 1409d5420
void SkyrimScript_ConvertHandleToVariant(const void* converter, const StoryEventPayload* event, BSScript__IVirtualMachine* vm, script::Variable* result) throw(...);  // 1409d54a0
}

namespace storyevent {

using script::Variable;
using script::Variables;

struct RefConverter {
    unsigned int index;  // which of the event's values it is
    __forceinline void Convert(const StoryEventPayload* event, BSScript__IVirtualMachine* vm, Variable* all, unsigned at) const {
        SkyrimScript_ConvertHandleToVariant(this, event, vm, all + at);
    }
};
// An object of the game that the event holds; `Get` takes it out, `address` is the function that makes the script variable.
template <class T, unsigned long long address, T* (*Get)(const StoryEventPayload*, unsigned)> struct ObjectConverter {
    unsigned int index;
    __forceinline void Convert(const StoryEventPayload* event, BSScript__IVirtualMachine* vm, Variable* all, unsigned at) const {
        Variable packed = script::Returned<script::Created<T, address>>::Pack(Get(event, index), (script::VirtualMachine*)vm);
        all[at] = packed;
    }
};
typedef ObjectConverter<BGSLocation, 0x1409d1ed0, BGSStoryEvent_QLocation> LocationConverter;
typedef ObjectConverter<TESForm, 0x1409d2180, BGSStoryEvent_QForm> FormConverter;
typedef ObjectConverter<BGSKeyword, 0x1409d1c20, BGSStoryEvent_QKeyword> KeywordConverter;
struct UIntConverter {
    unsigned int index;
    __forceinline void Convert(const StoryEventPayload* event, BSScript__IVirtualMachine* vm, Variable* all, unsigned at) const {
        Variable packed = script::Returned<unsigned>::Pack(BGSStoryEvent_QValue(event, index));
        all[at] = packed;
    }
};
struct ActorValueConverter {  // the script gets the name of the actor value
    unsigned int index;
    struct Text {  // a BSFixedString
        const char* text;
        __forceinline explicit Text(const char* value) { SKD_BY_ADDRESS(140eb0f90)(this, value); }
        __forceinline ~Text() { SKD_BY_ADDRESS(140eb1100)(this); }
    };
    __forceinline void Convert(const StoryEventPayload* event, BSScript__IVirtualMachine* vm, Variable* all, unsigned at) const {
        const unsigned value = BGSStoryEvent_QValue(event, index);
        Text name("<invalid>");
        if (value < 0xA4) {
            if (const char* known = SKD_BY_ADDRESS(1404430e0)(value)) SKD_BY_ADDRESS(140eb1120)(&name, known);
        }
        all[at] = script::PackText((const BSFixedString&)name);
    }
};
struct EmptyConverter {
    __forceinline void Convert(const StoryEventPayload* event, BSScript__IVirtualMachine* vm, Variable* all, unsigned at) const {
        SkyrimScript_ReturnNone(this, event, vm, all + at);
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
};

// The body of IFunctionArguments::operator() for these: writes the arguments of the call. A macro and not an inline function, as the
// converters share their place on the stack only when they are expanded directly in the function, like in the original.
#define STORYEVENT_FILL(arguments, variables)                                                                      \
    AutoMemContext tag(MC_VM_SYSTEM);                                                                              \
    (variables)->SetSize((arguments)->count);                                                                      \
    (arguments)->converter0.Convert((arguments)->event, (arguments)->vm, (variables)->items, 0);                   \
    if ((arguments)->count > 1) (arguments)->converter1.Convert((arguments)->event, (arguments)->vm, (variables)->items, 1); \
    if ((arguments)->count > 2) (arguments)->converter2.Convert((arguments)->event, (arguments)->vm, (variables)->items, 2); \
    if ((arguments)->count > 3) (arguments)->converter3.Convert((arguments)->event, (arguments)->vm, (variables)->items, 3); \
    if ((arguments)->count > 4) (arguments)->converter4.Convert((arguments)->event, (arguments)->vm, (variables)->items, 4); \
    if ((arguments)->count > 5) (arguments)->converter5.Convert((arguments)->event, (arguments)->vm, (variables)->items, 5); \
    return true;

}  // namespace storyevent
