// SkyrimVM__SleepStopEventFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__SleepStopEventFunctor.h
#include "deleting_destructor.h"
#include "script_arguments.h"
#include "types/SkyrimVM__SleepStopEventFunctor.h"

// sub_1409e7b30  name: SkyrimVM::SleepStopEventFunctor::operator()  // src: LE_MAP (??RSleepStopEventFunctor@SkyrimVM@@UBE_NAAV?$BSScrapArray@VVariable@BSScript@@@@@Z, matched by vtable slot 0x1 of SkyrimVM::SleepStopEventFunctor)
char SkyrimVM__SleepStopEventFunctor::sub_1409e7b30(void* out__p) {
    SKD_FN(1409e7b30);
    auto arguments = (script::Variables*)out__p;
    arguments->SetSize(1);
    arguments->Set(0, isInterrupted);
    return 1;
}

// sub_1409f0e10  name: SkyrimVM::SleepStopEventFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
SkyrimVM__SleepStopEventFunctor* SkyrimVM__SleepStopEventFunctor::Destruct_1409f0e10(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1409f0e10);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x18);
}
