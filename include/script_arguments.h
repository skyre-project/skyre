// script_arguments.h -- the arguments of an event that the game sends to scripts. A class derived from BSScript::IFunctionArguments
// keeps the values; its operator() writes them as script variables into the array it gets, in the order of the script function.
// Names src: LE_MAP (BSScript::IFunctionArguments, BSScrapArray<BSScript::Variable>); the helpers are ours.
#pragma once
#include "mem_context.h"
#include "script_classes.h"
#include "types/TESForm.h"

extern "C" void* SKD_BY_ADDRESS(140eb1040)(void* self, const void* text) throw(...);             // BSFixedString::BSFixedString
extern "C" void* SKD_BY_ADDRESS(140eb0f90)(void* self, const char* text) throw(...);  // BSFixedString::BSFixedString(const char*)
extern "C" void SKD_BY_ADDRESS(140eb1100)(void* self) throw(...);                                 // BSFixedString::~BSFixedString
namespace script { struct Variables; }
extern "C" bool SKD_BY_ADDRESS(1409d5630)(script::Variables* self, unsigned count) throw(...);  // BSScrapArray<BSScript::Variable>::SetSize

extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int formId) throw(...);                    // 1401e5860

namespace script {

// The form as the class T, or null when it is of another type.
template <class T, class Form> __forceinline T* As(Form* form) {
    return form ? (form->formType == Class<T>::kType ? (T*)form : nullptr) : nullptr;
}
// Looks the form with this id up; `found` stays as it is without an id or when the form is of another type.
template <class T> __forceinline void FindForm(unsigned id, T*& found) {
    if (id) {
        TESForm* form = TESForm_GetFormByNumericID(id);
        if (form->formType == Class<T>::kType) found = (T*)form;
    }
}

// The function that makes a variable from an object of the game, for the source file of the original that holds the events of the
// game (each source file has its own copies of them).
template <class T> struct EventObject;
template <> struct EventObject<Actor> { typedef Returned<Created<Actor, 0x1409e88d0>> Packer; };
template <> struct EventObject<BGSLocation> { typedef Returned<Created<BGSLocation, 0x1409e8b80>> Packer; };
template <> struct EventObject<BGSProjectile> { typedef Returned<Created<BGSProjectile, 0x1409e8e30>> Packer; };
template <> struct EventObject<BGSRefAlias> { typedef Returned<Created<BGSRefAlias, 0x1409e90e0>> Packer; };
template <> struct EventObject<EffectSetting> { typedef Returned<Created<EffectSetting, 0x1409e9390>> Packer; };
template <> struct EventObject<SpellItem> { typedef Returned<Created<SpellItem, 0x1409e9640>> Packer; };
template <> struct EventObject<TESAmmo> { typedef Returned<Created<TESAmmo, 0x1409e98f0>> Packer; };
template <> struct EventObject<TESForm> { typedef Returned<Created<TESForm, 0x1409e9ba0>> Packer; };
template <> struct EventObject<TESObjectREFR> { typedef Returned<Created<TESObjectREFR, 0x1409e9e50>> Packer; };
template <> struct EventObject<TESObjectWEAP> { typedef Returned<Created<TESObjectWEAP, 0x1409ea100>> Packer; };
template <> struct EventObject<TESPackage> { typedef Returned<Created<TESPackage, 0x1409ea3b0>> Packer; };

struct TextCopy {  // a BSFixedString
    const char* text;
    __forceinline explicit TextCopy(const char* given) { SKD_BY_ADDRESS(140eb0f90)(this, given); }
    // `made` = what the constructor returns, the address of this object: some callers of the original go on with that
    __forceinline TextCopy(const char* given, const BSFixedString*& made) { made = (const BSFixedString*)SKD_BY_ADDRESS(140eb0f90)(this, given); }
    __forceinline explicit TextCopy(const BSFixedString& other) { SKD_BY_ADDRESS(140eb1040)(this, &other); }
    __forceinline ~TextCopy() { SKD_BY_ADDRESS(140eb1100)(this); }
    __forceinline const BSFixedString& Get() const { return *(const BSFixedString*)this; }
};
__forceinline Variable PackText(const BSFixedString& text) {
    Variable result((Type(kString)));
    SKD_BY_ADDRESS(1414906d0)(&result, &text);
    return result;
}
__forceinline Variable Returned<BSFixedString>::Pack(const BSFixedString& value) {
    TextCopy copy(value);
    Variable text((Type(kString)));
    SKD_BY_ADDRESS(1414906d0)(&text, (const BSFixedString*)&copy);
    return text;
}

struct Variables {  // BSScrapArray<BSScript::Variable>
    void* allocator;    // 00
    Variable* items;    // 08
    unsigned capacity;  // 10
    unsigned pad14;     // 14
    unsigned size;      // 18
    unsigned pad1C;     // 1C

    __forceinline bool SetSize(unsigned count) { return SKD_BY_ADDRESS(1409d5630)(this, count); }
    // a number, a yes/no or a text
    template <class T> __forceinline void Set(unsigned index, const T& value) { items[index] = Returned<T>::Pack(value); }
    // an object of the game; `vm` makes its script object when there is none yet
    template <class T> __forceinline void Set(unsigned index, T* value, void* vm) {
        items[index] = EventObject<T>::Packer::Pack(value, (VirtualMachine*)vm);
    }
    __forceinline void SetNone(unsigned index) {
        Variable* const all = items;
        all[index] = Returned<void>::None();
    }
};
static_assert(sizeof(Variables) == 0x20, "BSScrapArray<BSScript::Variable> layout");

}  // namespace script
