// name: CheckRefAgainstConditionsFunc::operator  // src: LE_MAP (matched by reading the code, confidence: high: tests a reference against alias conditions and flags, adds its handle, stops on timeout; LE map functor for aliases)
// sub_1403deaf0: conditional insert of a2 into a1's pending-object array with a rate-limited timer check.
#include "types/TESObjectREFR.h"
#include "types/ConditionEvalContext.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names
struct Actor;
struct ConditionEvalContext;
struct TESCondition;
struct TESObjectREFR;

namespace {
// Struct_1403deaf0_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403deaf0_list {
    char* ctrl;                        // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1403deaf0_list) == 0x18, "Struct_1403deaf0_list layout");
}
struct PlayerCharacter;

namespace {
// Struct_1403deaf0_timer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403deaf0_timer {
    long long startTime;                    // 00  src: GUESS (medium)
    long long timeLimit;                    // 08  src: GUESS (medium)
    unsigned int checkCounter;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1403deaf0_timer) == 0x18, "Struct_1403deaf0_timer layout");
}

namespace {
// Struct_1403deaf0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403deaf0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x30];
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x4];
    void* unk58;                        // 58
    char unk60;                         // 60
    char unk61;                         // 61
    char unk62;                         // 62
    char unk63;                         // 63
    char unk64;                         // 64
    unsigned char _pad_65[0x3];
};
static_assert(sizeof(Struct_1403deaf0_self) == 0x68, "Struct_1403deaf0_self layout");
}

struct IAllocatorFunctor;

namespace {
struct Functor {
    void* vt;
    char* p;
};
}

extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1417e16e8[];
extern "C" char* DAT_1421a05d0;

extern "C" bool TESCondition_IsTrue_a6e70(TESCondition* self, ConditionEvalContext* other);  // 1404a6e70
extern "C" bool TESQuest_IsFormReserved(unsigned int v);  // 1403d5810
extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" unsigned char TESObjectREFR_GetRefRespawns(TESObjectREFR* self);  // 1402f3830
extern "C" unsigned Calendar_GetHoursPassed(char* p);  // 140646040
extern "C" unsigned char Actor_ShouldReset(Actor* self, unsigned int a, char flag);  // 1406a0e40
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0

extern "C" unsigned sub_1403deaf0(ConditionEvalContext* self /* src: GUESS (high) */, TESForm* form /* src: GUESS (medium) */) {
    unsigned result = 1;  // src: GUESS (medium)
    char* pending = (char*)self->unk58;  // src: GUESS (medium)
    if (pending) {
        if (((char*)form) == pending) {
            self->unk50 = 0;
            self->unk58 = 0;
            self->unk64 = 1;
        }
    } else if (form && ((char*)form) != (char*)g_pPlayer && (form->formFlags & 0x20) == 0 && (*(char*)&form->inGameFormFlags & 1) == 0) {
        self->subject = form;
        char* ctrl = (char*)self->unk48;  // src: GUESS (low)
        if (!ctrl || TESCondition_IsTrue_a6e70((TESCondition*)ctrl, self)) {
            unsigned char flagHigh = self->unk63;  // src: GUESS (low)
            unsigned char flagMid = self->unk61;  // src: GUESS (low)
            unsigned char flagLow = self->unk60;  // src: GUESS (low)
            unsigned char ok = 1;  // src: GUESS (low)
            if ((form->formFlags & 0x20) == 0 && (*(char*)&form->inGameFormFlags & 1) == 0 && (self->unk62 || !TESQuest_IsFormReserved(form->formID))) {
                if (flagLow)
                    goto LABEL_34;
                TESObjectREFR* candidate = 0;  // src: GUESS (low) [retyped candidate -> TESObjectREFR: GUESS (confidence: medium), read off the code]
                if ((unsigned char)form->formType == 0x3E)
                    candidate = (TESObjectREFR*)form;
                if (!candidate || !candidate->IsDead(false) || (TESObjectREFR_GetRefRespawns(candidate) && Actor_ShouldReset((Actor*)candidate, Calendar_GetHoursPassed(Calendar_pInstance), 0))) {
                LABEL_34:
                    if (flagMid || (ok = (form->formFlags & 0x800) == 0)) {
                        if (!flagHigh)
                            ok = (form->formFlags & 0x800000) == 0;
                        if (ok) {
                            unsigned outVal = 0;  // src: GUESS (low)
                            unsigned* value = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)form, &outVal);  // src: GUESS (low)
                            Struct_1403deaf0_list* list = (Struct_1403deaf0_list*)self->unk38;  // src: GUESS (medium)
                            Functor f;  // src: GUESS (low)
                            f.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                            f.p = (char*)list;
                            unsigned slot = BSTArrayBase_AddUninitialized(&list->count, &f,  // src: GUESS (low)
                                                                          list->capacity, 4);  // src: GUESS (low)
                            ctrl = list->ctrl;
                            ((unsigned*)ctrl)[(size_t)slot] = *value;
                        }
                    }
                }
            }
        }
        Struct_1403deaf0_timer* timer = (Struct_1403deaf0_timer*)self->unk40;  // src: GUESS (medium)
        if (timer) {
            if (++timer->checkCounter >= 5u) {
                timer->checkCounter = 0;
                if (BSPrecisionTimer_GetTimer() - timer->startTime > timer->timeLimit) {
                    self->unk50 = form->formID;
                    return 0;
                }
            }
        }
    }
    return result;
}
