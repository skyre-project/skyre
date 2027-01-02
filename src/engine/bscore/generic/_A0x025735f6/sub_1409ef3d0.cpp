// name: `anonymous namespace'::TrapHitArguments::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::IFunctionArguments; the LE vtable of the class has the same number of slots and this function there; 16 of 16 other sourced functions in this slot have the name)
#include "script_arguments.h"
#include "types/_A0x025735f6__TrapHitArguments.h"

namespace {
// The event: what this function reads of it; src: SHAPE
struct TrapHit {
    unsigned char unk00[0x8];
    TESObjectREFR* hitter;  // 08  src: GUESS (confidence: medium) (packed as the first argument: a reference)
    unsigned char unk10[0x10];
    float unk20;  // 20
    float unk24;  // 24
    float unk28;  // 28
    unsigned unk2C;
    float unk30;  // 30
    float unk34;  // 34
    float unk38;  // 38
    unsigned unk3C;
    unsigned unk40;       // 40
    unsigned unk44;       // 44
    bool unk48;    // 48
};
}  // namespace

extern "C" bool sub_1409ef3d0(const _A0x025735f6__TrapHitArguments* self, script::Variables* arguments) throw(...) {
    AutoMemContext context(MC_VM_SYSTEM);
    arguments->SetSize(10);
    const TrapHit* const& hit = (const TrapHit* const&)self->trapHitEvent;
    arguments->Set(0, hit->hitter, self->virtualMachine);
    arguments->Set(1, hit->unk20);
    arguments->Set(2, hit->unk24);
    arguments->Set(3, hit->unk28);
    arguments->Set(4, hit->unk30);
    arguments->Set(5, hit->unk34);
    arguments->Set(6, hit->unk38);
    arguments->Set(7, hit->unk40);
    arguments->Set(8, hit->unk48);
    arguments->Set(9, hit->unk44);
    return true;
}
