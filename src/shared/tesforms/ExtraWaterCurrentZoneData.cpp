// ExtraWaterCurrentZoneData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraWaterCurrentZoneData.h
#include "types/ExtraWaterCurrentZoneData.h"
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/BSExtraData.h"
#include "global_names.h"  // global names
extern "C" void BSScatterTable_Clear_7bae0(void*);  // 14017bae0
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1417e5f20[];
extern "C" char vtbl_1417ea7b8[];
extern "C" char DAT_1420770a0[];
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_14017dde0  name: ExtraWaterCurrentZoneData::~ExtraWaterCurrentZoneData  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraWaterCurrentZoneData())
// BSExtraData scalar deleting destructor: member dtor at +0x18, set vftable, free if flags&1.
ExtraWaterCurrentZoneData* ExtraWaterCurrentZoneData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017dde0);
    BSScatterTable_Clear_7bae0((char*)SCATTER_BODY(&this->referenceToActionMap));  // src: GUESS (low)
    *(void**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x68);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_14018c4d0  name: ExtraWaterCurrentZoneData::IsNotEqual  // src: COMMONLIB (vtable slot 0x2: virtual bool IsNotEqual(const BSExtraData* a_rhs) const override)
// sub_14018c4d0: compares 6 floats at offsets +0x50..+0x64 for inequality
bool ExtraWaterCurrentZoneData::IsNotEqual(BSExtraData* rhs) {
    SKD_FN(14018c4d0);
    return ((const float*)rhs)[20] != this->angularVelocity.x || ((const float*)rhs)[21] != this->angularVelocity.y || ((const float*)rhs)[22] != this->angularVelocity.z || ((const float*)rhs)[23] != this->linearVelocity.x || ((const float*)rhs)[24] != this->linearVelocity.y || ((const float*)rhs)[25] != this->linearVelocity.z;
}

// sub_14017b500  name: ExtraWaterCurrentZoneData::ExtraWaterCurrentZoneData  // src: GUESS (confidence: high) (installs vtable at offset 0, zeroes members, sets static table at +0x28, returns self)
// sub_14017b500 -- ExtraWaterCurrentZoneData ctor: vptr, zeroed members, +0x28 = static table 0x1420770a0, and two
// copies of the three-float default vector at DAT_14331c458..60 (+0x50..+0x58 and +0x5C..+0x64).
ExtraWaterCurrentZoneData* ExtraWaterCurrentZoneData::Construct_14017b500() {
    SKD_FN(14017b500);
    *(void**)this = vtbl_1417ea7b8;
    this->next = nullptr;
    this->referenceToActionMap.sentinel = g_ExtraWaterCurrentZoneData_ctor_data;
    *(long long*)&this->referenceToActionMap.capacity = 0;
    this->referenceToActionMap.good = 0;
    this->referenceToActionMap.entries = nullptr;
    this->cellAction = nullptr;
    this->affectedCell = nullptr;
    this->angularVelocity.x = NiPoint3_ZERO;
    this->angularVelocity.y = g_HighProcessData_ctor_float;
    this->angularVelocity.z = g_HighProcessData_ctor_float_2;
    this->linearVelocity.x = NiPoint3_ZERO;
    this->linearVelocity.y = g_HighProcessData_ctor_float;
    this->linearVelocity.z = g_HighProcessData_ctor_float_2;
    return this;
}
