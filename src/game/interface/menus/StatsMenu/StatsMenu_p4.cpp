// StatsMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/StatsMenu.h
#include "types/_A0xd9af04ff__GetStatsNode.h"
#include "polymorphic_object.h"
#include "types/NiNode.h"
#include "types/NiAVObject.h"
#include "types/BSFadeNode.h"
#include "types/StatsMenu.h"
#include <stdint.h>
#include "types/_A0xd9af04ff__StatsStarSelector.h"
#include "types/NiCamera.h"
#include "types/StatsNode.h"
#include <intrin.h>
#include <new>
#include <math.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"
#include "types/TESRace.h"
#include "types/TESForm.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" unsigned char DAT_143258650;
extern "C" _A0xd9af04ff__StatsStarSelector* StatsStarSelector_ctor(
    void* thisPtr,
    char* a2,
    uint64_t a3,
    float* a4,
    float* a5,
    void* a6,
    void** a7,
    unsigned int a8,
    char a9);
extern "C" long long* SmartPtr_Assign_82010(long long* dst, long long* src);  // 140982010
namespace {

struct RefObject {
    void (**vtable)(RefObject*, unsigned int);
    char pad08[0x18];
    volatile long refCount;
};

__forceinline void ReleaseRef(RefObject* p) {
    if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
        ((PolymorphicObject*)p)->DeletingDtor(1);
    }
}

struct Matrix3 {
    __m128 row0;
    __m128 row1;
    int last;
};

struct Visitor {
    unsigned int (**vtable)(Visitor*, RefObject**);
    void* unk08;
    RefObject* res10;
    RefObject* res18;
    char pad20[0x80];

    __forceinline Visitor(
        char* a1,
        uint64_t dir2D,
        float* posA,
        float* posB,
        Matrix3* mat,
        RefObject** sp,
        unsigned int colLayer,
        char flag) {
        StatsStarSelector_ctor(this, a1, dir2D, posA, posB, mat, (void**)sp, colLayer, flag);
    }

    __forceinline ~Visitor() {
        ReleaseRef(res18);
        ReleaseRef(res10);
    }
};

}
extern "C" float StatsMenu_GetRotationAngle(StatsMenu* self);  // 14097d150
extern "C" float crt_fmodf(float x, float y);  // 1415a988e
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0
extern "C" long long StatsMenu_UpdateDescriptionCard(StatsMenu* self);  // 14097a2e0
extern "C" char DAT_141b58fa0[];
extern "C" float DAT_1419379a0;
extern "C" float DAT_141b5bf80;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be74;
extern "C" float DAT_141b5c098;
namespace {
// Struct_14097e820_ret: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14097e820_ret {
    unsigned char _pad_0[0x34];
    float unk34;  // 34
};
static_assert(sizeof(Struct_14097e820_ret) == 0x38, "Struct_14097e820_ret layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);

// sub_14097f1c0  name: StatsMenu::GetSkillNode  // src: LE_MAP (?GetSkillNode@StatsMenu@@IAEPAVNiNode@@I@Z, matched by unique string "Point%02i")
// Formats "Point%02i", looks up via vtable slot +0x150 on a1->+0x80, then calls slot +0x18 on the result.
NiNode* StatsMenu::GetSkillNode(int index /* src: GUESS (medium) */) {
    SKD_FN(14097f1c0);
    try {
        char pointName[48];  // src: GUESS (medium) formatted "Point%02i" string
        char fixedStr[16];  // src: GUESS (medium) BSFixedString-sized temporary
        crt_sprintf_s_18990(pointName, 0x20, "Point%02i", index);
        BSFadeNode* pointList = this->skydomeNode;  // src: GUESS (medium) object at +0x80
        char** nameRef = BSFixedString_ctor_b0f90((char**)fixedStr, pointName);  // src: GUESS (low)
        NiAVObject* point = pointList->GetObjectByName(nameRef);  // src: GUESS (low) looked-up point
        BSFixedString_Release((clib::BSFixedString*)fixedStr);
        if (point)
            return point->AsNode();
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_14097f250  name: StatsMenu::SelectNode  // src: LE_MAP (?SelectNode@StatsMenu@@IAE?AV?$BSTSmartPointer@VStatsNode@@UBSTSmartPointerIntrusiveRefCount@@@@MMAAPAVNiNode@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.6, gap 9.3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14097f250: selects a target reference using a spatial visitor and fallback index wrapping
long long* StatsMenu::SelectNode(int64_t* outRef /* src: GUESS (medium) */, float dirX /* src: GUESS (low) */, float dirY /* src: GUESS (low) */, long long* outResult /* src: GUESS (medium) */, char useAltSource /* src: GUESS (low) */) {
    SKD_FN(14097f250);
    float* srcPos;
    if (!useAltSource) {
        StatsNode* p1c8 = this->statsNode;
        if (p1c8) {
            srcPos = (float*)p1c8->node3D;
            goto have_src_pos;
        }
    }
    srcPos = (float*)this->camera;

have_src_pos:
    float pZ = ((NiNode*)srcPos)->world.translate.z;
    float pY = ((NiNode*)srcPos)->world.translate.y;
    float pX = ((NiNode*)srcPos)->world.translate.x;

    *outRef = 0;

    long long outVal = (long long)this->GetSkillNode(this->selectedTree);

    StatsNode* curObj = this->statsNode;
    RefObject* statsNodeRef = (RefObject*)curObj;
    if (curObj) {
        _InterlockedIncrement(&*(volatile long*)&curObj->_refCount);
    }

    NiCamera* cameraNode = this->camera;
    Matrix3 mat1;
    mat1.row0 = _mm_loadu_ps((const float*)&cameraNode->world);
    mat1.row1 = _mm_loadu_ps(&cameraNode->world.rotate.entry[1][1]);
    mat1.last = *(int*)&cameraNode->world.rotate.entry[2][2];

    unsigned int idx1 = this->selectedTree;
    unsigned int defaultLayer = 0xB;
    unsigned int layer1 = defaultLayer;
    if (g_StatsMenu_flag != 0) {
        if (idx1 == 0) {
            layer1 = 0x9E;
        } else if (idx1 == 1) {
            layer1 = 0x9F;
        }
    } else if (idx1 < this->skillTrees.size) {
        layer1 = *ARRAY_ELEMENT(unsigned int, this->skillTrees.data, idx1);
    }

    float diag1[4];
    diag1[0] = cameraNode->world.rotate.entry[0][0];
    diag1[1] = cameraNode->world.rotate.entry[1][0];
    diag1[2] = cameraNode->world.rotate.entry[2][0];

    float origin1[4];
    origin1[0] = pX;
    origin1[1] = pY;
    origin1[2] = pZ;

    u64 packedDir = _mm_cvtsi128_si64(
        _mm_castps_si128(_mm_unpacklo_ps(_mm_set_ss(dirX), _mm_set_ss(dirY))));

    Visitor vis1((char*)this, packedDir, origin1, diag1, &mat1, &statsNodeRef, layer1, useAltSource);

    unsigned int count1 = this->statsNodes.size;
    if (count1 != 0) {
        RefObject** it = (RefObject**)this->statsNodes.data;
        RefObject** end = it + count1;
        while (it != end) {
            RefObject* elem = *it;
            RefObject* argSp = elem;
            if (elem) {
                _InterlockedIncrement(&elem->refCount);
            }
            if (((int (*)(void*, void*))((const _A0xd9af04ff__GetStatsNode_vtbl*)vis1.vtable)->vf0)(&vis1, &argSp) != 1) {
                break;
            }
            ++it;
        }
    }

    RefObject* oldOut = (RefObject*)(*outRef);  // src: GUESS (low)
    RefObject* found1 = vis1.res10;
    if (found1 != oldOut) {
        if (found1) {
            _InterlockedIncrement(&found1->refCount);
        }
        *outRef = (long long)found1;
        ReleaseRef(oldOut);
    }

    if ((long long)*outRef == 0 && g_StatsMenu_flag == 0) {
        int step = (dirX > 0.0f) ? 1 : -1;
        int nextIdx = (int)this->selectedTree + step;
        int mod = this->numSelectableTrees;
        if (mod > 0) {
            if (nextIdx < 0) {
                nextIdx = mod - (~nextIdx % mod) - 1;
            } else if (nextIdx >= mod) {
                nextIdx %= mod;
            }
        }

        outVal = (long long)this->GetSkillNode(nextIdx);

        StatsNode* curObj2 = this->statsNode;
        RefObject* fallbackRef = (RefObject*)curObj2;
        if (curObj2) {
            _InterlockedIncrement(&*(volatile long*)&curObj2->_refCount);
        }

        NiCamera* p40_2 = this->camera;
        Matrix3 mat2;
        mat2.row0 = _mm_loadu_ps((const float*)&p40_2->world);
        mat2.row1 = _mm_loadu_ps(&p40_2->world.rotate.entry[1][1]);
        mat2.last = *(int*)&p40_2->world.rotate.entry[2][2];

        unsigned int layer2 = defaultLayer;
        if (g_StatsMenu_flag != 0) {
            if (nextIdx == 0) {
                layer2 = 0x9E;
            } else if (nextIdx == 1) {
                layer2 = 0x9F;
            }
        } else if ((unsigned int)nextIdx < this->skillTrees.size) {
            layer2 = *ARRAY_ELEMENT(unsigned int, this->skillTrees.data, (unsigned int)nextIdx);
        }

        float diag2[4];
        diag2[0] = p40_2->world.rotate.entry[0][0];
        diag2[1] = p40_2->world.rotate.entry[1][0];
        diag2[2] = p40_2->world.rotate.entry[2][0];

        float origin2[4];
        origin2[0] = pX;
        origin2[1] = pY;
        origin2[2] = pZ;

        u64 packedDir2 = _mm_cvtsi128_si64(
            _mm_castps_si128(_mm_unpacklo_ps(_mm_set_ss(dirX), _mm_set_ss(dirY))));

        Visitor vis2((char*)this, packedDir2, origin2, diag2, &mat2, &fallbackRef, layer2, useAltSource);

        unsigned int count2 = this->statsNodes.size;
        if (count2 != 0) {
            RefObject** fallbackIter = (RefObject**)this->statsNodes.data;
            RefObject** end2 = fallbackIter + count2;
            while (fallbackIter != end2) {
                RefObject* elem = *fallbackIter;
                RefObject* argSp = elem;
                if (elem) {
                    _InterlockedIncrement(&elem->refCount);
                }
                if (((int (*)(void*, void*))((const _A0xd9af04ff__GetStatsNode_vtbl*)vis2.vtable)->vf0)(&vis2, &argSp) != 1) {
                    break;
                }
                ++fallbackIter;
            }
        }

        if (vis2.res10 != nullptr) {
            SmartPtr_Assign_82010(outRef, (long long*)&vis2.res10);  // src: GUESS (low)
            this->selectedTree = nextIdx;
        }
    }

    *outResult = outVal;
    return outRef;  // src: GUESS (low)
}

// sub_14097f700  name: StatsMenu::UpdateCurrentSkill  // src: LE_MAP (?UpdateCurrentSkill@StatsMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 23.8, gap 16.0)
// Angle (deg) -> wrapped/quantized sector index; updates focus slot at +0x1c0 and calls sub_14097a2e0 on change.
long long StatsMenu::UpdateCurrentSkill() {
    SKD_FN(14097f700);
    float fullTurn = kFloat_360;  // src: GUESS (high) 360 deg constant
    float angleDeg = StatsMenu_GetRotationAngle(this);  // src: GUESS (medium) camera tree angle
    float wrapped = angleDeg * kFloat_Neg57p29578;  // src: GUESS (medium) angle scaled to degrees
    if (wrapped <= fullTurn) {
        if (wrapped < 0.0f)
            wrapped = crt_fmodf(wrapped, fullTurn) + fullTurn;
    } else {
        wrapped = crt_fmodf(wrapped, fullTurn);
    }
    float sectorWidth = fullTurn / (float)(int)this->numSelectableTrees;  // src: GUESS (medium) width per sector
    float scale = kFloat_1_copy10 / sectorWidth;  // src: GUESS (medium) inverse width
    float scaled = scale * wrapped;  // src: GUESS (low)
    int whole = scaled;  // src: GUESS (low)
    int roundUp = ((scaled - (float)whole) >= kFloat_0p5_copy3) ? 1 : 0;  // src: GUESS (low) round-half step
    float snapped = (float)(whole + roundUp) * sectorWidth;  // src: GUESS (low)
    if (snapped == fullTurn) {
        snapped = 0.0f;
    } else if (snapped != 0.0f) {
        snapped = snapped + sectorWidth * kFloat_Neg0p5;
    }
    float index = fabsf(snapped) * scale;  // src: GUESS (low)
    long long retval = (unsigned int)(int)index;  // src: GUESS (low)
    int idx = index;  // src: GUESS (low)
    int roundUp2 = ((index - (float)idx) >= kFloat_0p5_copy3) ? 1 : 0;  // src: GUESS (low)
    long long rounded = (float)(idx + roundUp2) + kFloat_6_copy2;  // src: GUESS (low)
    int slot = rounded;  // src: GUESS (medium) sector slot, 6..23 range
    if (slot >= 6) {
        if (slot >= 0x18) {
            retval = (unsigned int)(0x12 * ((slot - 6) / 0x12));
            slot -= (int)retval;
        }
    } else {
        retval = (unsigned int)(0x12 * ((5 - slot) / 0x12));
        slot = 0x17 - (5 - slot) % 0x12;
    }
    int focusSlot = slot - 6;  // src: GUESS (medium) focus index
    if (focusSlot != (int)this->selectedTree) {
        retval = (int)this->menuState;
        if ((int)retval == 0) {
            UIUtils_PlayMenuSound_920a0(str_UIMenuFocus_copy2);
            retval = (int)this->menuState;
        }
        this->selectedTree = focusSlot;  // focus slot at +0x1c0
        if ((int)retval == 0)
            return StatsMenu_UpdateDescriptionCard(this);
    }
    return retval;  // src: GUESS (low)
}

// sub_14097e820  name: StatsMenu::AdjustPerkPoints  // src: GUESS (confidence: low) (Adds delta to a player byte counter at +0xb11, refusing negative results; the flagged branch adds it)
// sub_14097e820: if DAT_143258650 set, add a2 (as float) to a field of a looked-up object; else add a2 to a byte counter at +0xb11 unless the sum goes negative.
long long StatsMenu::AdjustPerkPoints(int delta /* src: GUESS (medium) */) {
    SKD_FN(14097e820);
    long long ret;  // src: GUESS (medium)
    if (g_StatsMenu_flag) {
        TESRace* currentRace = g_pPlayer->race;  // src: GUESS (medium)
        // sub_140154440 is BGSDefaultObjectManager::GetDefaultObject; 0x159 is the default race form
        TESForm* raceForm = BGSDefaultObjectManager_GetDefaultObject(0x159);  // src: GUESS (medium)
        ret = (long long)BGSDefaultObjectManager_GetDefaultObject(0x146 + (currentRace != (void*)raceForm));  // src: GUESS (low)
        if (ret)
            ((Struct_14097e820_ret*)ret)->unk34 = (float)delta + ((Struct_14097e820_ret*)ret)->unk34;
    } else {
        // only apply the delta if the byte counter stays non-negative
        int counter = (int)((PlayerCharacter*)g_pPlayer)->perkCount + delta;  // src: GUESS (medium)
        ret = (unsigned int)counter;
        if (counter >= 0)
            ((PlayerCharacter*)g_pPlayer)->perkCount += (unsigned char)delta;
    }
    return ret;  // src: GUESS (low)
}
