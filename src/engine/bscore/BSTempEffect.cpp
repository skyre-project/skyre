// BSTempEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffect.h
#include "types/NiObject.h"
#include "types/BSTempEffect.h"
#include <windows.h>
#include "mem_tag_field_vcall.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/BGSLoadGameBuffer.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BGSSaveGameBuffer;
extern "C" NiObject* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_1418d6978[];
extern "C" char vtbl_1418d6978[];
extern "C" unsigned DAT_1420b2ea0;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char vtbl_1417fffb8[];

// sub_1404a9820  name: BSTempEffect::BSTempEffect  // src: FO4_PDB (BSTempEffect::BSTempEffect, exact hash of the masked bytes, unique on both sides)
// sub_1404a9820: BSTempEffect-style constructor (base ctor, vptr store, zero fields, return this)
BSTempEffect* BSTempEffect::Construct_1404a9820() {
    SKD_FN(1404a9820);
    NiObject_ctor(this);
    (*(void**)this) = BSTempEffect_vftable;
    *(unsigned int*)&this->lifetime = 0;  // lifetime is float; stored as raw zero
    this->cell = 0;
    *(unsigned int*)&this->age = 0;  // age is float; stored as raw zero
    this->initialized = 0;
    this->effectID = 0;
    return this;
}

// sub_1404a9860  name: BSTempEffect::BSTempEffect  // src: LE_MAP (??0BSTempEffect@@QAE@PAVTESObjectCELL@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 12.7, gap 12.7)
// sub_1404a9860 -- BSTempEffect-style ctor: base sub_140edcbc0(this); [0x10]=f; vptr = vtbl_1418d6978; [0x18]=obj; [0x20]=0 (dword);
// [0x24]=0 (byte); [0x28] = ++DAT_1420b2ea0-style id counter (wraps -1 -> 1). Compile: -fp:fast not needed.
BSTempEffect* BSTempEffect::Construct_1404a9860(TESObjectCELL* cell /* src: GUESS (medium) */, float lifetime /* src: GUESS (high) */) {
    SKD_FN(1404a9860);
    NiObject_ctor(this);
    this->lifetime = lifetime;
    (*(void**)this) = vtbl_1418d6978;
    this->cell = cell;
    // age is a float at 0x20; zeroed as a dword
    *(uint32_t*)&this->age = 0;
    this->initialized = false;
    this->effectID = BSTempEffect_uiNextID;
    BSTempEffect_uiNextID = BSTempEffect_uiNextID + 1;
    if (BSTempEffect_uiNextID == 0xffffffff) BSTempEffect_uiNextID = 1;
    return this;
}

// sub_1404a9940  name: BSTempEffect::SaveGame  // src: COMMONLIB (vtable slot 0x2d: virtual void SaveGame(BGSSaveGameBuffer* a_buf))
void BSTempEffect::SaveGame(BGSSaveGameBuffer* buf) {
    SKD_FN(1404a9940);
    typedef void (*Call5)(char*, const void*, unsigned, unsigned, int);
    Call5 f = (Call5)BGSSaveGameBuffer_SaveDataEndian;
    f((char*)buf, &this->lifetime, 4, 4, 0);
    f((char*)buf, &this->age, 4, 4, 0);
    f((char*)buf, &this->initialized, 1, 1, 0);
    f((char*)buf, &this->effectID, 4, 4, 0);
}

// sub_1404a99e0  name: BSTempEffect::LoadGame  // src: COMMONLIB (vtable slot 0x2e: virtual void LoadGame(BGSLoadGameBuffer* a_buf))
// sub_1404a99e0: four sequential sub_140637e70 calls on offsets 0x10,0x20,0x24,0x28 of self (last is tail call).
void BSTempEffect::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(1404a99e0);
    buf->LoadDataEndian(&this->lifetime, 4);
    buf->LoadDataEndian(&this->age, 4);
    buf->LoadDataEndian(&this->initialized, 1);
    return buf->LoadDataEndian(&this->effectID, 4);
}

// sub_1404a9f20  name: BSTempEffect::~BSTempEffect  // src: COMMONLIB (vtable slot 0x0: ~BSTempEffect() override)
BSTempEffect* BSTempEffect::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404a9f20);
    this->cell = nullptr;
    this->lifetime = 0;
    this->age = 0;
    this->initialized = false;
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    // flag bit 0: also free this object (0x30 bytes)
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(this, 0x30);
    return this;
}

// sub_1404a9910  name: BSTempEffect::Update  // src: COMMONLIB (vtable slot 0x28: virtual bool Update(float a_arg1))
// sub_1404a9910: advances timer at +0x20 by delta a2 and returns true if <= limit at +0x10
bool BSTempEffect::Update(float delta) {
    SKD_FN(1404a9910);
    float v = this->age + delta;
    this->age = v;
    return v <= this->lifetime;
}

// sub_1404a9fd0  name: BSTempEffect::Initialize  // src: COMMONLIB (vtable slot 0x25)
void BSTempEffect::Initialize() {
    SKD_FN(1404a9fd0);
    this->initialized = true;
}

// sub_1404b7c40  name: BSTempEffect::GetManagerHandlesSaveLoad  // src: COMMONLIB (vtable slot 0x2a)
unsigned int BSTempEffect::GetManagerHandlesSaveLoad_1404b7c40() {
    SKD_FN(1404b7c40);
    return this->initialized;
}

// sub_1404a98e0  name: BSTempEffect::~BSTempEffect  // src: GUESS (confidence: medium) (Callers are derived temp-effect and ReferenceEffect destructors; body resets fields, sets vtable, de)
// sub_1404a98e0: clears derived fields and runs inline NiRefObject destructor
void BSTempEffect::Destruct_1404a98e0() {
    SKD_FN(1404a98e0);
    this->cell = 0;
    *(uint32_t*)&this->lifetime = 0;
    *(uint32_t*)&this->age = 0;
    this->initialized = 0;
    *reinterpret_cast<void**>(this) = vtbl_1417fffb8;
    _InterlockedDecrement(&(*(volatile long*)&NiRefObject_ms_uiObjects));
}
