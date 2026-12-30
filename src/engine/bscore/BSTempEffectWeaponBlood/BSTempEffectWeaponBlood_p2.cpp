// BSTempEffectWeaponBlood: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTempEffectWeaponBlood.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTempEffectWeaponBlood.cpp.
#include "types/MemoryManager.h"
#include "types/BSTempEffectWeaponBlood.h"
#include "types/BSFadeNode.h"
#include "types/BSTempEffect.h"
#include "mem_ref_hold_crc_array_swap.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404b5b30_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404b5b30_unk00 {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1404b5b30_Eff_key: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404b5b30_Eff_key {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
static_assert(sizeof(Struct_1404b5b30_Eff_key) == 0x10, "Struct_1404b5b30_Eff_key layout");
}

namespace {
// Struct_1404b5b30_Eff_DAT_1420b2f68: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1404b5b30_Eff_DAT_1420b2f68 {
    unsigned char _pad_0[0x30];
    float unk30;  // 30
};
static_assert(sizeof(Struct_1404b5b30_Eff_DAT_1420b2f68) == 0x34, "Struct_1404b5b30_Eff_DAT_1420b2f68 layout");
}

struct BSTempEffect;
struct NiAVObject;
struct TESObjectCELL;
namespace {
// Struct_1404b5b30_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b5b30_v {
    unsigned char _pad_0[0x8];
    int _refCount;  // 08  src: GUESS (low) (field of BSTempEffectWeaponBlood)
};
static_assert(sizeof(Struct_1404b5b30_v) == 0xC, "Struct_1404b5b30_v layout");
}
namespace {
// Struct_1404b5b30_unk20_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b5b30_unk20_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1404b5b30_unk20_el) == 0x18, "Struct_1404b5b30_unk20_el layout");
}
namespace {
// Struct_1404b5b30_e: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b5b30_e {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSTempEffectWeaponBlood)
};
static_assert(sizeof(Struct_1404b5b30_e) == 0x10, "Struct_1404b5b30_e layout");
}
struct ProcessLists;
namespace {
struct Struct_1404b5b30_node;
}
namespace {
// Struct_1404b5b30_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b5b30_node {
    void* key;                        // 00  src: GUESS (medium)
    Struct_1404b5b30_v* effect;          // 08  src: GUESS (medium)
    Struct_1404b5b30_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b5b30_node) == 0x18, "Struct_1404b5b30_node layout");
}
namespace {
// Struct_1404b5b30_tbl: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404b5b30_tbl {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* sentinel;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404b5b30_tbl) == 0x28, "Struct_1404b5b30_tbl layout");
}
extern "C" char DAT_1420b2f68[];
extern "C" char vtbl_1418d82b0[];
extern "C" ProcessLists* DAT_14219e570;
extern "C" BSTempEffect* BSTempEffect_ctor_a9860(BSTempEffect* self, TESObjectCELL* obj, float f);  // 1404a9860
extern "C" void BSShaderUtil_EnableBloodDecalGeometry(NiAVObject* obj, unsigned char b);  // 141515380
extern "C" void BSShaderUtil_SetWeaponBloodAmount(NiAVObject* obj, float f);  // 1415153e0
extern "C" void ProcessLists_AddTempEffect(ProcessLists* mgr, BSTempEffect* eff);  // 140784ad0
extern "C" void BSTScatterTable_Insert_b6290(void* tbl, void* key, void* val, char* flag);  // 1404b6290
// 1404b6290
namespace {
struct Eff {
    char body[0x40];
    static void* operator new(size_t n /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) noexcept {}
    explicit Eff(void* key /* src: GUESS (medium) */) {
        BSTempEffectWeaponBlood* s = (BSTempEffectWeaponBlood*)this;  // src: GUESS (medium)
        BSTempEffect_ctor_a9860((BSTempEffect*)s, 0, ((Struct_1404b5b30_Eff_DAT_1420b2f68*)g_BSTempEffectWeaponBlood_GetEffectForWeapon_data)->unk30);
        *(void**)s = vtbl_1418d82b0;
        *(void**)&s->weapon3D = key;
        if (key) _InterlockedIncrement((volatile long*)((Struct_1404b5b30_Eff_key*)key)->unk08);
        s->alphaThreshold = 0.0f;
        BSShaderUtil_EnableBloodDecalGeometry((NiAVObject*)s->weapon3D, true);
        BSShaderUtil_SetWeaponBloodAmount((NiAVObject*)s->weapon3D, 0.0f);
        ProcessLists_AddTempEffect(ProcessLists_pInstance, (BSTempEffect*)s);
    }
};
}

// sub_1404b5b30  name: BSTempEffectWeaponBlood::GetEffectForWeapon  // src: FO4_PDB (?GetEffectForWeapon@BSTempEffectWeaponBlood@@SAPEAV1@PEAVNiAVObject@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 7.0)
// sub_1404b5b30 -- find-or-create the BSTempEffectWeaponBlood bound to `key` (an NiRefObject-style node).
// Under alloc-tag scope 0x5f: hash `key` and probe the global scatter table DAT_1420b2f68 (entries 0x18
// bytes {key,value,next}); on a hit return the stored effect with an extra reference. On a miss allocate a
// 0x40-byte effect, hold a ref on `key`, tweak its flags (sub_141515380/sub_1415153e0), register it with
// the manager at DAT_14219e570 and insert it in the table (sub_1404b6290). Returns the (referenced) effect.
// static
BSTempEffectWeaponBlood* BSTempEffectWeaponBlood::GetEffectForWeapon(BSFadeNode* self /* src: GUESS (high) */) {
    SKD_FN(1404b5b30);
    TagScope tag(0x5f);  // src: GUESS (medium) alloc-tag scope for this lookup
    RefHold h;  // src: GUESS (medium) holds the returned effect reference
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, self);
    Struct_1404b5b30_tbl* tbl = (Struct_1404b5b30_tbl*)g_BSTempEffectWeaponBlood_GetEffectForWeapon_data;  // src: GUESS (medium)
    if (tbl->entries &&
        ((Struct_1404b5b30_unk00*)(((Struct_1404b5b30_unk20_el*)tbl->entries)[(hash & (tbl->capacity - 1))].key))->next) {
        Struct_1404b5b30_node* node = &((Struct_1404b5b30_node*)tbl->entries)[(hash & (tbl->capacity - 1))];  // src: GUESS (medium)
        while (node->key != (void*)self) {
            node = node->next;
            if ((char*)node == (char*)tbl->sentinel) goto miss;
        }
        {
            Struct_1404b5b30_v* v = node->effect;  // src: GUESS (medium)
            if (v) {
                h.p = (char*)v;
                _InterlockedIncrement((volatile long*)&v->_refCount);
            }
        }
    } else {
    miss:
        Eff* e = new Eff((void*)self);  // src: GUESS (medium)
        if (e) {
            _InterlockedIncrement((volatile long*)((Struct_1404b5b30_e*)e)->_refCount);
            h.p = (char*)e;
        }
        char flag;  // src: GUESS (low) out-param for the insert; value unused here
        BSTScatterTable_Insert_b6290((char*)tbl, &((void*)self), &h.p, &flag);
    }
    return (BSTempEffectWeaponBlood*)(h.p);
}
