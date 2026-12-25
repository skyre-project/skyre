// TESObjectREFR: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectREFR.h
// Part 20: methods whose helper headers / declarations cannot share a translation unit with TESObjectREFR.cpp.
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "skd_ints.h"
#include "task_msg_handle_lock_ref_helpers.h"
#include "flag_bit_getter.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <math.h>
#include "global_names.h"  // global names
extern "C" void ExtraDataList_GetInteraction(void*, long long*);

// sub_1402e6710  name: TESObjectREFR::GetInteraction  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; TESObjectREFR::GetInteraction: gets the interaction of ExtraInteraction into a smart pointer, true if there is one, as in the LE signature)
bool TESObjectREFR::GetInteraction(void** outValue /* src: GUESS (low) */) {
    SKD_FN(1402e6710);
    Actor* self = (Actor*)this;
    ExtraDataList_GetInteraction(&self->extraList, (long long*)outValue);
    return (*outValue) != nullptr;
}
