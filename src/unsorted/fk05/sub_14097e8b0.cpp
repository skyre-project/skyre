// name: StatsMenu::SelectSkill  // src: GUESS (confidence: medium) (stores selected index at +0x1C0, plays UISkillsGlow, refreshes description card, rebuilds camera ori)
// sub_14097e8b0: switches active skill/constellation camera target and updates orientation
#include "types/Struct_1409794f0.h"
#include "polymorphic_object.h"
#include "types/StatsMenu.h"
#include "types/NiCamera.h"
#include <intrin.h>
#include <math.h>
#include <stdint.h>
#include "types/Struct_140a670e0.h"
#include "global_names.h"  // global names

namespace {
// Struct_14097e8b0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14097e8b0_a2 {
    unsigned char _pad_0[0x20];
    unsigned int scale;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_14097e8b0_a2) == 0x24, "Struct_14097e8b0_a2 layout");
}

extern "C" void StatsMenu_GetNodeInfo(StatsMenu* self, long long* outSlot, long long* outValue, long long** recRef);  // 1409794f0
extern "C" void StatsMenu_UpdateDescriptionCard(StatsMenu* self);  // 14097a2e0
extern "C" void StatsMenu_StartCameraAnimating(StatsMenu* self, void* rotationMatrix, unsigned int* blendColor, float a4);  // 140980280
extern "C" void Menu_SendUserEvent(Struct_140a670e0* a1, unsigned char flag);  // 14098e7b0
extern "C" void UIUtils_PlayMenuSound_920a0(void* arg);  // 1409920a0

extern "C" unsigned char DAT_143258650;
extern "C" unsigned int DAT_143275610;
extern "C" float DAT_141b5bffc;

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    char pad08[0x18];
    volatile long refCount;
    char pad24[0x1C];
    unsigned int f40;
    unsigned int f44;
    int f48;
    unsigned int pad4C;
    float* f50;
};

struct RefPtr {
    RefObj* p;

    __forceinline RefPtr() : p(nullptr) {}
    __forceinline RefPtr(RefObj* o) : p(o) {
        if (o)
            _InterlockedIncrement(&o->refCount);
    }
    __forceinline RefPtr(const RefPtr& r) : p(r.p) {
        if (p)
            _InterlockedIncrement(&p->refCount);
    }
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1)
            p->vtbl[0](p, 1);
    }
    __forceinline void reset(RefObj* o) {
        RefObj* old = p;
        if (o != old) {
            if (o)
                _InterlockedIncrement(&o->refCount);
            p = o;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                old->vtbl[0](old, 1);
        }
    }
};

struct Finder {
    int targetType;
    int baseVal;
    RefPtr best;
    unsigned int bestDiff;

    __forceinline Finder(int t, int b) : targetType(t), baseVal(b), best(), bestDiff(0xFFFFFFFFu) {}
};

}  // namespace

extern "C" void sub_14097e8b0(StatsMenu* menu /* src: GUESS (medium) */, const Struct_14097e8b0_a2* cameraPose /* src: GUESS (medium) */, unsigned int treeIndex /* src: GUESS (medium) */, Struct_140a670e0* eventTarget /* src: GUESS (medium) */) {
    unsigned char res = 0;
    if (!g_StatsMenu_flag) {
        int mode = menu->menuState;
        if (mode == 0) {
            if (menu->selectedTree != treeIndex) {
                NiCamera* dst = menu->camera;
                _mm_storeu_ps((float*)&dst->local, _mm_loadu_ps((const float*)cameraPose));
                _mm_storeu_ps(&dst->local.rotate.entry[1][1], _mm_loadu_ps((const float*)((const char*)cameraPose + 0x10)));
                *(unsigned int*)&dst->local.rotate.entry[2][2] = cameraPose->scale;
                *(unsigned int*)&menu->horizontalVelocity = 0;

                intptr_t oldOff = (intptr_t)((int)menu->selectedTree) << 4;
                if (*(unsigned int*)((char*)menu + oldOff + 0xA0) != 0 ||
                    (*(float (**)(void*))(**(char***)((char*)menu + oldOff + 0x98) + 0x190))(*(void**)((char*)menu + oldOff + 0x98)) > 0.0f) {
                    *(unsigned int*)((char*)menu + oldOff + 0xA4) = appTimer;
                    *(unsigned int*)((char*)menu + oldOff + 0xA0) = 2;
                }
                menu->selectedTree = treeIndex;
                intptr_t newOff = (intptr_t)(int)treeIndex * 2;
                *(unsigned int*)((char*)menu + newOff * 8 + 0xA4) = appTimer;
                *(unsigned int*)((char*)menu + newOff * 8 + 0xA0) = 1;
                UIUtils_PlayMenuSound_920a0("UISkillsGlow");
                menu->hasReachedTree = 0;
                StatsMenu_UpdateDescriptionCard(menu);
                res = 1;
            }
        } else if (mode == 1) {
            Struct_1409794f0* slot1C8 = (Struct_1409794f0*)&menu->statsNode;
            int curVal = ((RefObj*)(slot1C8->statsNode))->f48;
            unsigned int typeId = 0xB;
            if (treeIndex < menu->skillTrees.size)
                typeId = ((unsigned int*)menu->skillTrees.data)[treeIndex];

            Finder finder((int)typeId, curVal);
            unsigned int count = menu->statsNodes.size;
            if (count != 0) {
                RefObj** it = (RefObj**)menu->statsNodes.data;
                RefObj** end = it + count;
                for (; it != end; ++it) {
                    RefObj* item = *it;
                    if (item)
                        _InterlockedIncrement(&item->refCount);
                    if (item->f40 == 0 && item->f44 == typeId) {
                        int d = item->f48 - curVal;
                        unsigned int diff = d < 0 ? -d : d;
                        if (finder.bestDiff == 0xFFFFFFFFu || diff < finder.bestDiff) {
                            finder.best.reset(item);
                            finder.bestDiff = diff;
                        }
                    }
                    if (item && _InterlockedExchangeAdd(&item->refCount, -1) == 1)
                        ((PolymorphicObject*)item)->DeletingDtor(1);
                }
            }

            RefPtr chosen(finder.best);
            RefObj* prev = (RefObj*)(slot1C8->statsNode);
            if (chosen.p != prev) {
                if (chosen.p)
                    _InterlockedIncrement(&chosen.p->refCount);
                slot1C8->statsNode = finder.best.p;
                if (prev && _InterlockedExchangeAdd(&prev->refCount, -1) == 1)
                    ((PolymorphicObject*)prev)->DeletingDtor(1);
            }

            menu->selectedTree = treeIndex;
            float vy = 0.0f;
            float pos[3] = {0.0f, 0.0f, 0.0f};
            long long outNode = 0;
            long long scratch[20];
            StatsMenu_GetNodeInfo(menu, &outNode, scratch, (long long**)slot1C8);

            float dx = 0.0f;
            float dz = 0.0f;
            float dy = 0.0f;
            if (outNode) {
                RefObj* cur = (RefObj*)(slot1C8->statsNode);
                if (cur) {
                    const float* nodePos = (const float*)(outNode + 0xA0);
                    dx = nodePos[0];
                    pos[0] = dx;
                    dy = nodePos[1];
                    pos[1] = dy;
                    dz = nodePos[2];
                    pos[2] = dz;
                    float* basePos = cur->f50;
                    dz -= (menu->starLookAt.z + basePos[0x2A]);
                    dy -= (menu->starLookAt.y + basePos[0x29]);
                    dx -= (menu->starLookAt.x + basePos[0x28]);
                }
            }

            StatsMenu_UpdateDescriptionCard(menu);

            float len1 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy + dz * dz)));
            if (len1 > 0.000001f) {
                float inv1 = 1.0f / len1;
                dx *= inv1;
                dy *= inv1;
                dz *= inv1;
            } else {
                dx = 0.0f;
                dy = 0.0f;
                dz = 0.0f;
            }

            float ux = menu->unk1D4.x;
            float uy = menu->unk1D4.y;
            float rz = dy * ux - dx * uy;
            float uz = menu->unk1D4.z;
            float ry = dx * uz - dz * ux;
            float rx = dz * uy - dy * uz;

            float len2 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(rx * rx + ry * ry + rz * rz)));
            if (len2 > 0.000001f) {
                float inv2 = 1.0f / len2;
                rz *= inv2;
                ry *= inv2;
                rx *= inv2;
            } else {
                rx = 0.0f;
                ry = 0.0f;
                rz = 0.0f;
            }

            float vz = dx * ry - dy * rx;
            float vym = dz * rx - dx * rz;
            float vx = dy * rz - dz * ry;

            float len3 = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(vx * vx + vym * vym + vz * vz)));
            float vxn, vzn;
            if (len3 > 0.000001f) {
                float inv3 = 1.0f / len3;
                vzn = inv3 * vz;
                vy = inv3 * vym;
                vxn = inv3 * vx;
            } else {
                vxn = 0.0f;
                vzn = 0.0f;
            }

            float mat[9];
            mat[0] = -dx;
            mat[3] = -dy;
            mat[6] = -dz;
            mat[1] = vxn;
            mat[4] = vy;
            mat[7] = vzn;
            mat[2] = rx;
            mat[5] = ry;
            mat[8] = rz;

            StatsMenu_StartCameraAnimating(menu, mat, (unsigned int*)pos, kFloat_1000);
            res = 1;
        }
    }
    Menu_SendUserEvent(eventTarget, res);
}
