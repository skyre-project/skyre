// SkyrimVM__SleepStartEventFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__SleepStartEventFunctor.h
#include "deleting_destructor.h"
#include "script_arguments.h"
#include "types/SkyrimVM__SleepStartEventFunctor.h"

// sub_1409e7970  name: SkyrimVM::SleepStartEventFunctor::operator()  // src: LE_MAP (??RSleepStartEventFunctor@SkyrimVM@@UBE_NAAV?$BSScrapArray@VVariable@BSScript@@@@@Z, matched by vtable slot 0x1 of SkyrimVM::SleepStartEventFunctor)
char SkyrimVM__SleepStartEventFunctor::BuildArguments(char* variantArr /* src: GUESS (medium) */) {
    SKD_FN(1409e7970);
    auto arguments = (script::Variables*)variantArr;
    arguments->SetSize(2);
    arguments->Set(0, startTime);
    arguments->Set(1, desiredStopTime);
    return 1;
}

// sub_1409f0dd0  name: SkyrimVM::SleepStartEventFunctor::~SleepStartEventFunctor  // src: GUESS (confidence: high) (scalar deleting dtor, frees 0x18 when bit 0 set)
SkyrimVM__SleepStartEventFunctor* SkyrimVM__SleepStartEventFunctor::Destruct_1409f0dd0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409f0dd0);
    return DeletingDestructor<script::IFunctionArguments>(this, flags, 0x18);
}
