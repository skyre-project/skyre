// BGShkPhonemeController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGShkPhonemeController.h
#include "types/NiNode.h"
#include "types/NiRefObject.h"
#include "types/BShkNonTransformController.h"
#include "types/BGShkPhonemeController.h"
#include <intrin.h>
#include <windows.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140422280_phonemeData: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140422280_phonemeData {
    unsigned char _pad_0[0x150];
    char* table;  // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_140422280_phonemeData) == 0x158, "Struct_140422280_phonemeData layout");
}

namespace {
// Struct_140422400_arCInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140422400_arCInfo {
    unsigned char _pad_0[0x8];
    unsigned long long rootNode;           // 08  src: GUESS (medium)
    int source;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140422400_arCInfo) == 0x18, "Struct_140422400_arCInfo layout");
}

namespace {
// Struct_1404224a0_apRoot: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404224a0_apRoot {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiNode)
};
static_assert(sizeof(Struct_1404224a0_apRoot) == 0x10, "Struct_1404224a0_apRoot layout");
}

namespace {
// Struct_1404224a0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404224a0_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404224a0_node) == 0x10, "Struct_1404224a0_node layout");
}

namespace {
// Struct_140422790_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140422790_refObj {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
};
static_assert(sizeof(Struct_140422790_refObj) == 0xC, "Struct_140422790_refObj layout");
}

namespace {
// Struct_140422280_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140422280_table {
    unsigned char _pad_0[0x50];
    void* firstMorphs;                        // 50  src: GUESS (medium)
    unsigned int firstCount;                 // 58  src: GUESS (medium)
    char isFirstApplied;                         // 5C  src: GUESS (low)
    unsigned char _pad_5D[0x13];
    void* secondMorphs;                        // 70  src: GUESS (medium)
    unsigned int secondCount;                 // 78  src: GUESS (medium)
    char isSecondApplied;                         // 7C  src: GUESS (low)
    unsigned char _pad_7D[0x13];
    void* thirdMorphs;                        // 90  src: GUESS (medium)
    unsigned int thirdCount;                 // 98  src: GUESS (medium)
    char isThirdApplied;                         // 9C  src: GUESS (low)
    unsigned char _pad_9D[0x3];
};
static_assert(sizeof(Struct_140422280_table) == 0xA0, "Struct_140422280_table layout");
}
extern "C" float BShkFloatController_GetRawValue(BShkNonTransformController* a, void* b);  // 140bdd230
extern "C" char BSFaceGenUtils_GetFaceGenPhonemeFromText(const char* p);  // 14043aea0
extern "C" char LookupNameIndexCaseInsensitive(char* p);  // 14043ada0
extern "C" char sub_14043ae20(const char* p);
struct Obj;
struct BSStringPool__Entry;
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" char* BSFixedString_MoveAssign(char* a, char* b);  // 140eb1250
extern "C" char DAT_1431e76d8[];
extern "C" char DAT_1418bc978[];
namespace {
struct Tmp {
    char d[8];
    ~Tmp() { BSFixedString_Release((clib::BSFixedString*)d); }
};
}
extern "C" char DAT_1418bc758[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140422280  name: BGShkPhonemeController::Sync  // src: LE_MAP (?Sync@BGShkPhonemeController@@UAEXABVhkbGeneratorOutput@@@Z, matched by vtable slot 0x2 of BGShkPhonemeController)
void BGShkPhonemeController::Sync(void** arOutput /* name src: FO4_PDB */) {
    SKD_FN(140422280);
    BGShkPhonemeController* self = this;
    char flag = this->findTargetAttemptsLeft;  // src: GUESS (medium) findTargetAttemptsLeft as a signed "active" flag
    if (flag >= 1) {
        ((void (*)(void*, void*, void*))(*(BShkNonTransformController_vtbl**)(self))->FindTarget)(
            self, *(void**)&this->targetName, this->target);
        flag = this->findTargetAttemptsLeft;
    }
    if (flag == (char)0xFF) {
        Struct_140422280_phonemeData* phonemeData = (Struct_140422280_phonemeData*)this->target;  // src: GUESS (medium) per-this data block
        if (phonemeData) {
            float rawValue = BShkFloatController_GetRawValue(self, arOutput);  // src: GUESS (medium)
            unsigned bigBits = 0x7F7FFFEE;  // src: GUESS (high) retail 0x141867468: the track's "no value" float (HK_REAL_MAX), not FLT_MAX
            float maxFloat = *(float*)&bigBits;  // src: GUESS (high)
            if (rawValue != maxFloat) {
                Struct_140422280_table* table = (Struct_140422280_table*)phonemeData->table;  // src: GUESS (medium) phoneme table
                float scaled = rawValue * 0.0099999998f;  // src: GUESS (medium) percent scale
                float clamped = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(scaled), _mm_set_ss(1.0f)));  // src: GUESS (medium) clamp to [0,1]
                if (table) {
                    float current = 0.0f;  // src: GUESS (medium)
                    unsigned char mode = this->morphCategory;  // src: GUESS (medium) selects which table slot set
                    if (mode) {
                        if (mode == 1) {
                            int index = this->morphIndex;  // src: GUESS (medium) phoneme slot index
                            if (index < 0x11 && (unsigned)index < table->firstCount)
                                current = *(float*)((char*)table->firstMorphs + 4 * (unsigned)index);
                        } else if (mode == 2) {
                            int index = this->morphIndex;  // src: GUESS (medium) phoneme slot index
                            if (index < 0x11 && (unsigned)index < table->secondCount)
                                current = *(float*)((char*)table->secondMorphs + 4 * (unsigned)index);
                        }
                    } else {
                        int index = this->morphIndex;  // src: GUESS (medium) phoneme slot index
                        if (index < 0x10 && (unsigned)index < table->thirdCount)
                            current = *(float*)((char*)table->thirdMorphs + 4 * (unsigned)index);
                    }
                    if (current != clamped) {
                        if (mode) {
                            if (mode == 1) {
                                int index = this->morphIndex;  // src: GUESS (medium) phoneme slot index
                                if (index < 0x11) {
                                    *(float*)((char*)table->firstMorphs + 4 * (unsigned)index) = clamped;
                                    table->isFirstApplied = 0;  // dirty flag for set 1
                                }
                            } else if (mode == 2) {
                                int index = this->morphIndex;  // src: GUESS (medium) phoneme slot index
                                if (index < 0x11) {
                                    *(float*)((char*)table->secondMorphs + 4 * (unsigned)index) = clamped;
                                    table->isSecondApplied = 0;  // dirty flag for set 2
                                }
                            }
                        } else {
                            int index = this->morphIndex;  // src: GUESS (medium) phoneme slot index
                            if (index < 0x10) {
                                *(float*)((char*)table->thirdMorphs + 4 * (unsigned)index) = clamped;
                                table->isThirdApplied = 0;  // dirty flag for set 0
                            }
                        }
                    }
                }
            }
        }
    }
}

// sub_140422400  name: BGShkPhonemeController::Init  // src: LE_MAP (?Init@BGShkPhonemeController@@UAE_NAAVConstructionInfo@BShkNonTransformController@@@Z, matched by vtable slot 0x1 of BGShkPhonemeController)
// sub_140422400: init from a2 (dword copy, vcall +0x18), then try sub_14043aea0/ada0/ae20 in order, set tag at +0x22.
// body: MUDCRAB (unmapped/support/Obj422400.cpp)
char BGShkPhonemeController::Init(char* arCInfo /* name src: FO4_PDB */) {
    SKD_FN(140422400);
    this->source = ((Struct_140422400_arCInfo*)arCInfo)->source;
    ((void (*)(char*, char*, unsigned long long))(*(const BGShkPhonemeController_vtbl**)this)->FindTarget)((char*)this, arCInfo + 0x54, ((Struct_140422400_arCInfo*)arCInfo)->rootNode);
    char* tagSrc = arCInfo + 0x34;  // src: GUESS (low)
    if (*tagSrc) {
        // Try each lookup in order; the first one that finds the phoneme sets its tag index.
        char variant0 = BSFaceGenUtils_GetFaceGenPhonemeFromText(tagSrc);  // src: GUESS (low)
        this->morphIndex = variant0;
        if (variant0 == (char)0xFF) {
            char variant1 = LookupNameIndexCaseInsensitive(tagSrc);  // src: GUESS (low)
            this->morphIndex = variant1;
            if (variant1 == (char)0xFF) {
                char variant2 = sub_14043ae20(tagSrc);  // src: GUESS (low)
                this->morphIndex = variant2;
                if (variant2 == (char)0xFF)
                    return 0;
                this->morphCategory = 2;
                return 1;
            }
            this->morphCategory = 1;
            return 1;
        }
        this->morphCategory = 0;
        return 1;
    }
    return 0;
}

// sub_1404224a0  name: BGShkPhonemeController::FindTarget  // src: LE_MAP (?FindTarget@BGShkPhonemeController@@UAE_NPBDPAVNiAVObject@@@Z, matched by vtable slot 0x3 of BGShkPhonemeController)
// BSFaceGen-style node/texture-slot update: stricmp name select, flag bits at +0x20/+0x21, refcounted ptr at +0x10.
char BGShkPhonemeController::FindTarget(const char* apName /* name src: FO4_PDB */, volatile long* apRoot /* name src: FO4_PDB */) {
    SKD_FN(1404224a0);
    const char* selName;  // src: GUESS (medium)
    char ok;  // src: GUESS (medium)
    NiNode* obj;  // src: GUESS (medium)
    Struct_1404224a0_node* node;  // src: GUESS (low)
    NiNode* old;  // src: GUESS (medium)
    NiNode* prev;  // src: GUESS (medium)

    selName = (_stricmp(apName, "F") != 0) ? apName : (const char*)str_BSFaceGenNiNodeSkinned;
    ok = this->BShkNonTransformController::FindTarget(selName, (Opaque_140bdd1a0_table__p*)apRoot);  // src: GUESS (low)
    if (ok) {
        *(unsigned*)&this->morphIndex |= 0xFF00u;
        obj = this->target;
        if (obj && (node = (Struct_1404224a0_node*)obj->GetRTTI()) != 0) {
            while ((char*)node != BSFaceGenNiNode_ms_RTTI) {
                node = (Struct_1404224a0_node*)node->next;
                if (!node)
                    goto LABEL_8;
            }
            return 1;
        } else {
        LABEL_8:
            old = this->target;
            if (old) {
                this->target = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&old->_refCount, -1) == 1)
                    ((NiRefObject*)old)->DeleteThis();
            }
            return 0;
        }
    } else {
        *(unsigned*)&this->morphIndex ^= ((*(unsigned*)&this->morphIndex ^ ((this->findTargetAttemptsLeft << 8) - 1)) & 0xFF00u);
        prev = this->target;
        if ((int)((*(unsigned*)&this->morphIndex & 0xFFFFFF00u) << 0x10) < 0x1000000) {
            if (prev) {
                this->target = nullptr;
                if (_InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1) == 1)
                    ((NiRefObject*)prev)->DeleteThis();
            }
            this->findTargetAttemptsLeft = 0;
        } else {
            if ((volatile long*)prev != apRoot) {
                if (apRoot)
                    _InterlockedIncrement((volatile long*)((Struct_1404224a0_apRoot*)apRoot)->_refCount);
                *(volatile long**)&this->target = apRoot;
                if (prev && _InterlockedExchangeAdd((volatile long*)&prev->_refCount, -1) == 1)
                    ((NiRefObject*)prev)->DeleteThis();
            }
            {
                Tmp t;  // src: GUESS (low)
                char** nameRef = BSFixedString_ctor_b0f90((char**)t.d, selName);  // src: GUESS (low)
                BSFixedString_MoveAssign((char*)&this->targetName, (char*)nameRef);
            }
        }
        return ok;  // src: GUESS (low)
    }
}

// sub_140422790  name: BGShkPhonemeController::`scalar deleting destructor'  // src: LE_MAP (??_GBGShkPhonemeController@@UAEPAXI@Z, matched by vtable slot 0x0 of BGShkPhonemeController)
BGShkPhonemeController* BGShkPhonemeController::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140422790);
    BSFixedString_Release(&this->targetName);
    (*(void**)this) = BShkNonTransformController_vftable;
    NiNode* refObj = this->target;  // src: GUESS (medium) refcounted member, released below
    if (refObj && _InterlockedExchangeAdd((volatile long*)&*(int*)&refObj->_refCount, -1) == 1)
        ((void (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x28);
    return this;  // src: GUESS (low)
}
