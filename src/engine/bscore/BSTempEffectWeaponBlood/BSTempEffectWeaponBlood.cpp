// BSTempEffectWeaponBlood: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectWeaponBlood.h
#include "types/NiObject.h"
#include "types/BSTempEffect.h"
#include "types/BSTempEffectWeaponBlood.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiAVObject.h"
#include "mem_tag_smart_ptr_rwlock.h"
#include "types/NiRefObject.h"

namespace {
// Struct_1404b5d00_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1404b5d00_unk10_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1404b5d00_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404b5d00_entry {
    long long key;                    // 00  src: GUESS (medium)
    long long effect;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b5d00_entry) == 0x18, "Struct_1404b5d00_entry layout");
}
extern "C" char DAT_1418d82b0[];
struct ProcessLists;
extern "C" ProcessLists* DAT_14219e570;
extern "C" void ProcessLists_AddTempEffect(ProcessLists* a, BSTempEffect* b);  // 140784ad0
extern "C" void BSShaderUtil_EnableBloodDecalGeometry(NiAVObject* a, unsigned char b);  // 141515380
extern "C" void BSShaderUtil_SetWeaponBloodAmount(NiAVObject* a, float x);  // 1415153e0
extern "C" char* DAT_1420b2f88;
extern "C" unsigned DAT_1420b2f6c;
extern "C" char* PTR_DAT_1420b2f78;
extern "C" char DAT_1420b2f60[];
#include "skd_ints.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSTempEffect;
struct BSTempEffectWeaponBlood;
struct NiAVObject;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" bool ScatterTable_Erase(void* table, void* key);  // 1404b6800
extern "C" void ProcessLists_RemoveTempEffect(ProcessLists*, BSTempEffectWeaponBlood*);  // 140784b20
namespace {
struct SPr {
    char* ref;  // src: GUESS (medium)
    ~SPr() {
        if (ref) RelRef8(ref);
    }
};
}
extern "C" void** BSTempEffect_dtor_a98e0(void* p);  // 1404a98e0
extern "C" bool BSTempEffect_Update(BSTempEffect* self, float t);  // 1404a9910
extern "C" void BSEffectShader_SetBloodParams(float a, float b);  // 141558820
extern "C" float DAT_1420b2fb0;
extern "C" float DAT_1420b2fc8;
extern "C" float DAT_1420b2fe0;
extern "C" float DAT_141b5be28;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1404b5de0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b5de0_entry {
    unsigned char _pad_0[0x8];
    void* effect;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b5de0_entry) == 0x18, "Struct_1404b5de0_entry layout");
}
namespace {
// Struct_1404b5de0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b5de0_table {
    unsigned char _pad_0[0x8];
    char* refTarget;                        // 08  src: GUESS (low)
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b5de0_table) == 0x18, "Struct_1404b5de0_table layout");
}
extern "C" long long RemoveEffectAt(void*, void*);  // 1404b6180
extern "C" void EmptyFunction_b6570(void*, void*, unsigned int);  // 1404b6570
extern "C" int DAT_1420b2f70;
extern "C" int DAT_1420b2f74;
extern "C" float DAT_1420b2f98;

// sub_1404b5aa0  name: BSTempEffectWeaponBlood::BSTempEffectWeaponBlood  // src: LE_MAP (??0BSTempEffectWeaponBlood@@AAE@MPAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSTempEffectWeaponBlood ctor: base init, set vtable, AddRef obj, register with global manager.
BSTempEffectWeaponBlood* BSTempEffectWeaponBlood::Construct(float lifetime /* src: GUESS (medium) */, NiAVObject* weapon3D /* src: GUESS (medium) */) {
    SKD_FN(1404b5aa0);
    try {
        // base ctor takes the lifetime value
        this->Construct_1404a9860(0, lifetime);
        (*(void**)this) = BSTempEffectWeaponBlood_vftable;
        this->weapon3D = weapon3D;
        // AddRef the weapon node (refcount sits at +8 of the object)
        if (weapon3D)
            _InterlockedIncrement((volatile long*)&weapon3D->_refCount);
        *(int*)&this->alphaThreshold = 0;
        // set up the weapon node's flag record and fade alpha test
        BSShaderUtil_EnableBloodDecalGeometry(this->weapon3D, 1);
        ::BSShaderUtil_SetWeaponBloodAmount(this->weapon3D, 0.0f);
        // register this with the global effect manager
        ProcessLists_AddTempEffect(ProcessLists_pInstance, this);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_1404b5d00  name: BSTempEffectWeaponBlood::ClearEffectForWeapon  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404b5d00 -- look `key` up in a global chained hash table; on hit AddRef the value, notify two sinks, release on scope exit
void BSTempEffectWeaponBlood::ClearEffectForWeapon() {
    SKD_FN(1404b5d00);
    BSTempEffectWeaponBlood* value = 0;  // src: GUESS (medium)
    SPr guard;  // src: GUESS (medium)
    guard.ref = 0;
    unsigned hash;  // src: GUESS (medium)
    // CRC32 of the key selects the bucket
    BSCRC32_CRC_8Bytes(&hash, (long long)this);
    if (g_BSTempEffectWeaponBlood_ptr != 0) {
        Struct_1404b5d00_entry* entry = &((Struct_1404b5d00_entry*)g_BSTempEffectWeaponBlood_ptr)[(unsigned long long)((g_BSTempEffectWeaponBlood_index - 1u) & hash)];  // src: GUESS (medium)
        if (entry->next != 0) {
            // walk the bucket chain; PTR_DAT_1420b2f78 is the end sentinel
            do {
                if (entry->key == (long long)this) {
                    value = (BSTempEffectWeaponBlood*)entry->effect;
                    if (value != 0) {
                        // hold a reference for the scope of this call
                        _InterlockedIncrement((volatile long*)&value->_refCount);
                        guard.ref = (char*)value;
                    }
                    ScatterTable_Erase((clib::BSTScatterTable*)BSTempEffectWeaponBlood_EffectMap, &((long long)this));
                    ProcessLists_RemoveTempEffect(ProcessLists_pInstance, value);
                    break;
                }
                entry = (Struct_1404b5d00_entry*)entry->next;
            } while ((char*)entry != PTR_DAT_1420b2f78);
        }
    }
}

// sub_1404b6010  name: BSTempEffectWeaponBlood::~BSTempEffectWeaponBlood  // src: FO4_PDB (order: between 1404b5fb0 and 1404b60a0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 102, here 130)
void** BSTempEffectWeaponBlood::Destruct() {
    SKD_FN(1404b6010);
    (*(void**)this) = BSTempEffectWeaponBlood_vftable;
    BSShaderUtil_EnableBloodDecalGeometry(this->weapon3D, 0);
    NiAVObject* ref = this->weapon3D;  // src: GUESS (low)
    if (ref) {
        this->weapon3D = 0;
        if (_InterlockedExchangeAdd((volatile long*)ref + 2, -1) == 1)
            ref->DeleteThis();
    }
    NiAVObject* ref2 = this->weapon3D;  // src: GUESS (low)
    if (ref2 && _InterlockedExchangeAdd((volatile long*)ref2 + 2, -1) == 1)
        ref2->DeleteThis();
    return BSTempEffect_dtor_a98e0(this);
}

namespace {
// keeps a number between 0 and 1
inline float Clamp01_1404b60a0(float value) {
    const float positive = value > 0.0f ? value : 0.0f;
    return positive < 1.0f ? positive : 1.0f;
}
}

// sub_1404b60a0  name: BSTempEffectWeaponBlood::Update  // src: COMMONLIB (vtable slot 0x28: bool Update(float a_arg1) override)
// sub_1404b60a0: once the base update reports the effect as over, fade the weapon's blood alpha; otherwise drop the weapon from the table.
// body: MUDCRAB (unmapped/support/BSTempEffectWeaponBlood_4b60a0.cpp)
bool BSTempEffectWeaponBlood::Update(float dt /* src: GUESS (medium) */) {
    SKD_FN(1404b60a0);
    const bool alive = BSTempEffect_Update(this, dt);  // src: GUESS (medium)
    BSEffectShader_SetBloodParams(fWeaponBloodFalloffThreshold, fWeaponBloodAlphaToRGBScale);
    if (!alive) {
        const float overdue = this->age - this->lifetime;  // src: GUESS (medium)
        if (overdue <= fWeaponBloodFadeDuration) {
            const float newAlpha = Clamp01_1404b60a0((fWeaponBloodFadeDuration - overdue) / fWeaponBloodFadeDuration);  // src: GUESS (medium)
            if (newAlpha < this->alphaThreshold) {
                this->alphaThreshold = newAlpha;
                ::BSShaderUtil_SetWeaponBloodAmount(this->weapon3D, newAlpha);
            }
            BSEffectShader_SetBloodParams(fWeaponBloodFalloffThreshold, fWeaponBloodAlphaToRGBScale);
            return true;
        }
        NiAVObject* key = this->weapon3D;  // src: GUESS (low)
        ScatterTable_Erase(BSTempEffectWeaponBlood_EffectMap, &key);
    }
    return alive;
}

// sub_1404b64c0  name: BSTempEffectWeaponBlood::~BSTempEffectWeaponBlood  // src: COMMONLIB (vtable slot 0x0: ~BSTempEffectWeaponBlood() override)
BSTempEffectWeaponBlood* BSTempEffectWeaponBlood::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1404b64c0);
    (*(void**)this) = BSTempEffectWeaponBlood_vftable;
    BSShaderUtil_EnableBloodDecalGeometry(this->weapon3D, 0);
    NiAVObject* refObj = this->weapon3D;  // src: GUESS (low)
    if (refObj) {
        this->weapon3D = 0;
        if (_InterlockedExchangeAdd((volatile long*)refObj + 2, -1) == 1)
            refObj->DeleteThis();
    }
    NiAVObject* refObjReload = this->weapon3D;  // src: GUESS (low)
    if (refObjReload && _InterlockedExchangeAdd((volatile long*)refObjReload + 2, -1) == 1)
        refObjReload->DeleteThis();
    BSTempEffect_dtor_a98e0(this);
    if (flags & 1)
        operator_delete_sized(this, 0x40);
    return this;
}

// sub_1404b5de0  name: BSTempEffectWeaponBlood::ClearAllEffects  // src: FO4_PDB (?ClearAllEffects@BSTempEffectWeaponBlood@@SAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 11.5)
// static
void BSTempEffectWeaponBlood::ClearAllEffects() {
    SKD_FN(1404b5de0);
    Struct_1404b5de0_entry* entry = 0;  // src: GUESS (medium) cursor into the 0x18-byte entry table
    char* tableEnd = 0;  // src: GUESS (medium) one past the last table entry
    char* limit = 0;  // src: GUESS (medium) end bound used to stop the scan loop
    unsigned int status = 1;  // src: GUESS (low) return value of sub_1404b6180; loop stops when not 1
    unsigned char found = 0;  // src: GUESS (medium) set when a live entry is located
    Struct_1404b5de0_table* table = (Struct_1404b5de0_table*)g_BSTempEffectWeaponBlood_ptr;  // src: GUESS (medium) base of the entry table
    int count = (*(int*)&g_BSTempEffectWeaponBlood_index);  // src: GUESS (medium) number of entries in the table
    if (g_BSTempEffectWeaponBlood_ptr) {
        tableEnd = (char*)&((Struct_1404b5d00_unk10_el*)g_BSTempEffectWeaponBlood_ptr)[(size_t)(unsigned)(*(int*)&g_BSTempEffectWeaponBlood_index)];
        entry = (Struct_1404b5de0_entry*)g_BSTempEffectWeaponBlood_ptr;
        do {
            if ((char*)entry >= tableEnd)
                break;
            if (entry->next)
                found = 1;
            else
                ++entry;
        } while (!found);
        limit = (char*)&((Struct_1404b5d00_unk10_el*)g_BSTempEffectWeaponBlood_ptr)[(size_t)(unsigned)(*(int*)&g_BSTempEffectWeaponBlood_index)];
    } else {
        limit = 0;
    }
    if ((char*)entry != limit) {
        do {
            if (status != 1)
                break;
            status = RemoveEffectAt(*(void**)entry, entry->effect);
            do {
                ++entry;
            } while ((char*)entry < tableEnd && !entry->next);
        } while ((char*)entry != limit);
        table = (Struct_1404b5de0_table*)g_BSTempEffectWeaponBlood_ptr;
        count = (*(int*)&g_BSTempEffectWeaponBlood_index);
    }
    if (table) {
        if (count) {
            do {
                --count;
                if (table->next) {
                    EmptyFunction_b6570(table, &table->refTarget, status);
                    table->next = 0;
                    NiRefObject* obj = (NiRefObject*)table->refTarget;  // src: GUESS (medium) refcounted object held by the entry
                    if (obj) {
                        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                            obj->DeleteThis();
                    }
                }
                ++table;
            } while (count);
            count = (*(int*)&g_BSTempEffectWeaponBlood_index);
        }
    } else {
        count = 0;
        (*(int*)&g_BSTempEffectWeaponBlood_index) = 0;
    }
    g_BSTempEffectWeaponBlood_ClearAllEffects_int = count;
    g_BSTempEffectWeaponBlood_ClearAllEffects_int_2 = count;
}

// sub_1404b5f30  name: BSTempEffectWeaponBlood::SetBlood  // src: LE_MAP (?SetBlood@BSTempEffectWeaponBlood@@QAEXM_N@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_1404b5f30: clamp float to [0,1], conditionally store + notify, then optional bias store (a3).
void BSTempEffectWeaponBlood::SetBlood(float alpha /* src: GUESS (medium) */, char forceStore /* src: GUESS (low) */) {
    SKD_FN(1404b5f30);
    __m128 clampedVec = _mm_max_ss(_mm_set_ss(alpha), _mm_setzero_ps());  // src: GUESS (low)
    clampedVec = _mm_min_ss(clampedVec, _mm_set_ss(kFloat_1_copy10));
    float clamped = _mm_cvtss_f32(clampedVec);  // src: GUESS (high)
    if (forceStore || clamped < this->alphaThreshold) {
        this->alphaThreshold = clamped;
        BSShaderUtil_SetWeaponBloodAmount(this->weapon3D, clamped);
    }
    BSEffectShader_SetBloodParams(fWeaponBloodFalloffThreshold, fWeaponBloodAlphaToRGBScale);
    // lifetime is refreshed from age only on the forced path
    if (forceStore)
        this->lifetime = fWeaponBloodLifetime + this->age;
}

// sub_1404b5fb0  name: BSTempEffectWeaponBlood::AddBlood  // src: FO4_PDB (BSTempEffectWeaponBlood::AddBlood, grow rv6 G3)
// sub_1404b5fb0 -- clamp (self+0x38 += dt) to [0,1]; call helpers; self+0x10 = k + self+0x20
void BSTempEffectWeaponBlood::AddBlood(float dt) {
    SKD_FN(1404b5fb0);
    dt = dt + this->alphaThreshold;
    if (dt <= 0.0f) dt = 0.0f;
    if (kFloat_1_copy10 <= dt) dt = kFloat_1_copy10;
    this->alphaThreshold = dt;
    BSShaderUtil_SetWeaponBloodAmount(this->weapon3D, dt);
    BSEffectShader_SetBloodParams(fWeaponBloodFalloffThreshold, fWeaponBloodAlphaToRGBScale);
    this->lifetime = fWeaponBloodLifetime + this->age;
}
