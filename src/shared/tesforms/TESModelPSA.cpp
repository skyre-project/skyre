// TESModelPSA: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModelPSA.h
#include "types/TESModelPSA.h"
#include "types/TESModel.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include <new>
#include "global_names.h"  // global names
struct TESModel;

namespace {
// Struct_140389c40_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140389c40_self {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x10];
    unsigned char unk18[0x8];           // 18
    unsigned long long unk20;           // 20
    unsigned char baseModel[0x28];          // 28  src: GUESS (medium)
    unsigned char animModel[0x28];          // 50  src: GUESS (medium)
    unsigned int unk78;                 // 78
    unsigned char _pad_7C[0x2];
    unsigned char unk7E[0x4];           // 7E
    unsigned char unk82;                // 82
    unsigned char _pad_83[0x5];
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x7];
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned int unkB8;                 // B8
    float unkBC;                        // BC
    float unkC0;                        // C0
    float unkC4;                        // C4
    float unkC8;                        // C8
    float unkCC;                        // CC
    float unkD0;                        // D0
    unsigned char _pad_D4[0x4];
    unsigned long long unkD8;           // D8
    unsigned long long unkE0;           // E0
    unsigned short unkE8;               // E8
    unsigned char _pad_EA[0x2];
    unsigned int unkEC;  // EC
};
static_assert(sizeof(Struct_140389c40_self) == 0xF0, "Struct_140389c40_self layout");
}
extern "C" TESModel* TESModel_ctor(TESModel* self);  // 1401ea8e0
extern "C" void TESModel_InitializeDataComponent(void* self);  // 1401eaaf0
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void* vtbl_141853230[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {

struct Sub18 {
    char pad[0x8];
    __forceinline Sub18() { BGSLocalizedString_ctor(this); }
    __forceinline ~Sub18() { TESModel_InitializeDataComponent(this); }
};

struct ModelBase {
    void* vtbl;
    char pad[0x20];
    __forceinline ModelBase() { TESModel_ctor((TESModel*)&vtbl); }
    __forceinline ~ModelBase() { TESModel_InitializeDataComponent(this); }
};

struct ModelPSA : ModelBase {
    __forceinline ModelPSA() : ModelBase() { vtbl = vtbl_141853230; }
};

}
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140389c40  name: BGSBodyPart::BGSBodyPart  // src: LE_MAP (??0BGSBodyPart@@QAE@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.0, 3.2 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140389c40: constructor for structure containing TESModel and TESModelPSA subobjects
TESModelPSA* TESModelPSA::BodyPartModels() {
    SKD_FN(140389c40);
    Struct_140389c40_self* self = (Struct_140389c40_self*)this;
    __assume(self != nullptr);
    self->unk00 = 0;
    this->model.data = nullptr;
    this->textures = nullptr;

    Sub18* firstSubobject = new ((char*)&self->unk18) Sub18();  // src: GUESS (low)
    (void)firstSubobject;
    self->unk20 = 0;

    ModelBase* baseModel = new ((char*)&self->baseModel) ModelBase();  // src: GUESS (low)
    ModelPSA* animModel = new ((char*)&self->animModel) ModelPSA();  // src: GUESS (low)

    *(uint64_t*)&self->unkBC = 0;
    *(uint64_t*)&self->unkC4 = 0;
    *(uint64_t*)&self->unkCC = 0;
    _ReadWriteBarrier();

    memset(&self->unk78, 0, 0x78);
    _ReadWriteBarrier();

    (*(uint32_t*)&self->unk7E) = 0x64FF05;
    self->unk78 = 0x3F800000;
    self->unk82 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unk9C = 0x3F800000;
    self->unkEC = 0x3F800000;
    self->unkA0 = 0;
    self->unkA8 = 0;
    self->unkB0 = 0;
    self->unkB8 = 0x3F800000;

    self->unkBC = NiPoint3_ZERO;
    self->unkC0 = g_HighProcessData_ctor_float;
    self->unkC4 = g_HighProcessData_ctor_float_2;
    self->unkC8 = NiPoint3_ZERO;
    self->unkCC = g_HighProcessData_ctor_float;
    self->unkD0 = g_HighProcessData_ctor_float_2;

    self->unkD8 = 0;
    self->unkE0 = 0;
    self->unkE8 = 0;

    // vtable slot 1 (+0x8) is TESModel::InitializeDataComponent
    (*(const TESModel_vtbl**)baseModel)->InitializeDataComponent((TESModel*)baseModel);
    (*(const TESModel_vtbl**)animModel)->InitializeDataComponent((TESModel*)animModel);

    return (TESModelPSA*)self;
}

// sub_14038af60  name: TESModelPSA::~TESModelPSA  // src: COMMONLIB (vtable slot 0x0: ~TESModelPSA() override)
// sub_14038af60: deleting-dtor style wrapper; calls sub_1401ea9e0(self), frees self (size 0x28) if flag&1, returns self.
TESModelPSA* TESModelPSA::DeletingDtor(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14038af60);
    TESModelPSA* self = this;
    self->Destruct();
    if (freeSelf & 1)
        operator_delete_sized(self, 0x28);
    return self;
}
