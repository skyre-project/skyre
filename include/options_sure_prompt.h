// options_sure_prompt.h -- the Options page of the Creations menu asks "are you sure?" before it acts on all creations at once.
// All names: src: GUESS (confidence: high) (the prompt keys "CreationsSurePrompt..." and the methods bound to Yes)
#pragma once
#include "ui_callback.h"

struct Options;

extern "C" char vtbl_141b5a7d0[];                         // std::_Func_impl_no_alloc<std::_Binder<std::_Unforced, void (Options::*)(), Options*>>
extern "C" const char* StringInternMap_GetOrInsert(const char* key);  // 1415c0f90: the text of the player's language
extern "C" void EmptyFunction_06cb0(Options* options);  // 141606cb0: does nothing: the No of a prompt
// Options::CreateYesNoDialog: shows the question; the first argument is not used (retail leaves rcx as it is).
extern "C" void Options_CreateYesNoDialog(void* unused, const char* text, ui::Callback onYes, ui::Callback onNo);  // 1416049c0

namespace options {

// Asks the question under `key`; Yes runs onYes(page), No does nothing.
__forceinline void AskSure(Options* page, const char* key, void (*onYes)(Options*)) {
    Options_CreateYesNoDialog(nullptr, StringInternMap_GetOrInsert(key), ui::Callback(vtbl_141b5a7d0, onYes, page), ui::Callback(vtbl_141b5a7d0, EmptyFunction_06cb0, page));
}

}  // namespace options
