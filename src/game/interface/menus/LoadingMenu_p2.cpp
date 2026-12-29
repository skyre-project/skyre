// LoadingMenu: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/LoadingMenu.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with LoadingMenu.cpp.
#include "types/TESModel.h"
#include "types/TESLoadScreenNIFData.h"
#include "types/BGSLocation.h"
#include "types/PlayerCharacter.h"
#include "types/TESLoadScreen.h"
#include "types/LoadingMenu.h"
#include <stdint.h>
#include "types/TESModelTextureSwap.h"
#include "global_names.h"  // global names
struct TESDataHandler;
struct ScrapArray;
extern "C" unsigned sub_1401b53a0(unsigned a1);
extern "C" void sub_1403415c0(TESLoadScreen* self, float* out);
extern "C" void* sub_140341680(TESLoadScreen* self);
extern "C" void QuickSortPointerArray_4c260(void* a1, void* a2, unsigned a3, unsigned a4);  // 14094c260
extern "C" void QuickSortRange_HeapArray(void* arr, void* a2, unsigned lo, unsigned hi);  // 14094c420
extern "C" void sub_14094c5d0(void* self, char index, void* a3);
extern "C" void* MistMenu_SetLogoNIF(TESModelTextureSwap* a1, float a2, float* a3, float* a4, void* a5, float a6, float a7);  // 140965490
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
struct ScrapArray_14094bee0;
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray_14094bee0* arr);  // 140ce11f0
extern "C" float DAT_141978de0;
extern "C" char DAT_141b58020[];
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bf44;
extern "C" TESDataHandler* DAT_14219ded8;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
struct ScrapArray_14094bee0 {
    struct Base {
        void* allocator;
        void** data;
        void* unk10;
        Base() : allocator(nullptr), data(nullptr), unk10(nullptr) {}
        ~Base() { BSTArrayBase_dtor_e0ca0(); }
    } base;
    unsigned size;

    __forceinline ScrapArray_14094bee0() : base(), size(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray_14094bee0() {
        if (base.data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
    }
};
namespace {
struct Vec3 {
    float x, y, z;
};

struct Visitor {
    char* owner;
    char* field70;
    ScrapArray_14094bee0* scrapArr;
    void** mainArr;
    unsigned count;
};
}

// sub_14094bee0  name: LoadingMenu::PopulateLoadScreens  // src: LE_MAP (?PopulateLoadScreens@LoadingMenu@@IAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14094bee0: selects a camera/marker entry from the cell/world, sets up camera parameters via sub_140965490, and removes the chosen entry from the candidate array.
void LoadingMenu::PopulateLoadScreens() {
    SKD_FN(14094bee0);
    char dummy;
    if (*(unsigned char*)&this->loadingIntoInterior) {
        float x = NiPoint3_ZERO;
        float y = g_HighProcessData_ctor_float;
        float z = g_HighProcessData_ctor_float_2;
        Vec3 angles;
        angles.x = x;
        angles.y = y;
        angles.z = z;
        Vec3 position;
        position.x = x;
        position.y = y;
        position.z = z;
        MistMenu_SetLogoNIF(nullptr, kFloat_1_copy10, &position.x, &angles.x, nullptr, kFloat_Neg180, kFloat_180);
        return;
    }

    BGSLocation* saved = nullptr;
    PlayerCharacter* tls = g_pPlayer;
    if (tls) {
        saved = tls->currentLocation;
        tls->currentLocation = this->currentLocation;
    }

    *(void**)&this->artScreen = nullptr;
    void** arr = (void**)&this->loadScreens;
    if (*arr) {
        BSTArrayHeapAllocator_Deallocate(arr);
        this->loadScreens.size = 0;
    }

    ScrapArray_14094bee0 scrap;

    Visitor vis;
    vis.owner = (char*)this;
    vis.field70 = (char*)&this->numNonDefaultScreens;
    vis.scrapArr = &scrap;
    vis.mainArr = arr;
    vis.count = 0;
    sub_14094c5d0(g_pTESDataHandler, 0x51, &vis);

    unsigned mainSize = this->loadScreens.size;
    if (mainSize > 1) {
        QuickSortRange_HeapArray(arr, &dummy, 0, mainSize - 1);
    }

    unsigned scrapSize = scrap.size;
    if (scrapSize > 1) {
        QuickSortPointerArray_4c260(&scrap, &dummy, 0, scrapSize - 1);
        scrapSize = scrap.size;
    }

    if (scrapSize) {
        if (vis.count) {
            scrapSize = vis.count;
        }
        unsigned idx = sub_1401b53a0(scrapSize);
        TESLoadScreen* screen = (TESLoadScreen*)(scrap.base.data[idx]);  // src: GUESS (medium)
        if (screen) {
            Vec3 pos;
            pos.x = NiPoint3_ZERO;
            pos.y = g_HighProcessData_ctor_float;
            pos.z = g_HighProcessData_ctor_float_2;
            sub_1403415c0(screen, &pos.x);

            TESLoadScreenNIFData* sub = screen->loadNIFData;  // src: GUESS (medium) NIF data pointer
            TESModel* vobj = (TESModel*)(sub ? (char*)&sub->nifLink : nullptr);
            void* str;
            if (vobj) {
                str = (void*)vobj->GetModel();
                sub = screen->loadNIFData;
            } else {
                str = str_Empty_19;
            }

            float boundsMax, f8;
            float* srcVec;
            if (sub) {
                boundsMax = (float)(int16_t)sub->subobjectCount;
                f8 = (float)(int16_t)sub->flags;
                srcVec = (float*)&sub->translationOffset;
            } else {
                boundsMax = kFloat_180;
                f8 = kFloat_Neg180;
                srcVec = &NiPoint3_ZERO;
                sub = nullptr;
            }

            Vec3 translation;
            translation.x = srcVec[0];
            translation.y = srcVec[1];
            translation.z = srcVec[2];

            Vec3 anchorPoint;
            anchorPoint.x = pos.x;
            anchorPoint.y = pos.y;
            anchorPoint.z = pos.z;

            float scale = sub ? sub->rotation : kFloat_1_copy10;
            TESModelTextureSwap* ctx = (TESModelTextureSwap*)sub_140341680(screen);  // src: GUESS (low)
            MistMenu_SetLogoNIF(ctx, scale, &anchorPoint.x, &translation.x, str, f8, boundsMax);

            *(char**)&this->artScreen = (char*)screen;

            unsigned found = 0xFFFFFFFF;
            unsigned count = this->loadScreens.size;
            unsigned i = 0;
            if (count) {
                do {
                    if (found != 0xFFFFFFFF)
                        break;
                    found = i;
                    if (((char**)*arr)[i] != (char*)screen)
                        found = 0xFFFFFFFF;
                    ++i;
                } while (i < count);

                if (found != 0xFFFFFFFF) {
                    if (count == 1) {
                        if (*arr) {
                            this->loadScreens.size = 0;
                        }
                    } else {
                        BSTArrayBase_MoveItems(&this->loadScreens.size, (char*)*arr, found, found + 1, count - found - 1, 8);
                        this->loadScreens.size += 0xFFFFFFFF;
                    }
                }
            }
        }
    }

    if (g_pPlayer) {
        g_pPlayer->currentLocation = saved;
    }
}
