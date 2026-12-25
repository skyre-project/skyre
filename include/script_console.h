// script_console.h -- what the console commands and script functions share: printing a line to the console, walking the
// loaded forms of one type, and the argument list that every command's execute function gets.
// (our file, GPL-3.0-or-later)
#pragma once
#include "types/ConsoleLog.h"
#include "types/TESDataHandler.h"
#include "types/TESForm.h"

struct Script;
struct ScriptLocals;
struct SCRIPT_PARAMETER;
struct TESObjectREFR;

extern "C" ConsoleLog* DAT_1431dfb70;       // ConsoleLog::GetSingleton()
extern "C" TESDataHandler* DAT_14219ded8;   // TESDataHandler::GetSingleton()
extern "C" void ConsoleLog_PrintLine(ConsoleLog* console, const char* format, ...);  // 14090f1b0: ConsoleLog::Print

namespace console {

// What a functor tells the loop that calls it; src: GUESS (confidence: high) (LE_MAP has the enum's name, ForEachResult of BSContainer)
enum ForEachResult { kForEach_Stop = 0, kForEach_Continue = 1 };

// Calls functor(form) with every loaded form of one type until it says stop. The array may grow meanwhile: its size is read
// again after each call.
template <class Functor> __forceinline void ForEachForm(unsigned int formType, Functor functor) {
    const clib::BSTArray<TESForm*>& forms = DAT_14219ded8->formArrays[formType];
    TESForm** form = forms.size ? forms.items : nullptr;
    while (form != (forms.size ? forms.items + forms.size : nullptr)) {
        if (functor(*form) == kForEach_Continue)
            ++form;
        else
            form = forms.size ? forms.items + forms.size : nullptr;
    }
}

}  // namespace console
