// name: TESWorldSpace::GetMapNameForLocation  // src: FO4_PDB (order: between 14030e3b0 and 14030f620; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 904, here 841)
// sub_14030e510: resolves weather/region string for a worldspace and position, caching last query
#include "types/TESRegionData.h"
#include "types/TESRegionDataManager.h"
#include "types/TESWorldSpace.h"
#include "types/TESRegionList.h"
#include "types/TESObjectCELL.h"
#include <stdint.h>
#include "types/TESDataHandler.h"
#include "global_names.h"  // global names

namespace {
// Struct_14030e510_regionEntry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030e510_regionEntry_2 {
    unsigned char _pad_0[0x10];
    char* mapName;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030e510_regionEntry_2) == 0x18, "Struct_14030e510_regionEntry_2 layout");
}

namespace {
// Struct_14030e510_listObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14030e510_listObj {
    unsigned char _pad_0[0x8];
    unsigned char regions[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14030e510_listObj) == 0x10, "Struct_14030e510_listObj layout");
}

namespace {
// Struct_14030e510_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030e510_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14030e510_vtbl) == 0x30, "Struct_14030e510_vtbl layout");
}

namespace {
// Struct_14030e510_regionEntry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14030e510_regionEntry {
    unsigned char _pad_0[0x8];
    unsigned char isOverride;  // 08  src: GUESS (low)
    unsigned char _pad_9[0x1];
    unsigned char prio;  // 0A  src: GUESS (low)
};
static_assert(sizeof(Struct_14030e510_regionEntry) == 0xB, "Struct_14030e510_regionEntry layout");
}

// Opaque_14030e510_poly: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14030e510_poly;

namespace {
// Struct_14030e510_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030e510_cur {
    void* poly;                        // 00  src: GUESS (low)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030e510_cur) == 0x10, "Struct_14030e510_cur layout");
}

namespace {
// Struct_14030e510_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14030e510_item {
    unsigned char _pad_0[0x10];
    unsigned int formFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    void* dataList;                        // 20  src: GUESS (medium)
    void* subList;                        // 28  src: GUESS (low)
    void* worldSpace;                        // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_14030e510_item) == 0x38, "Struct_14030e510_item layout");
}

extern "C" __declspec(thread) int _Init_thread_epoch;

extern "C" const char* DAT_14207b9c8;
extern "C" TESDataHandler* DAT_14219ded8;  // class: TESDataHandler (te: singleton (methods retail calls on it))
extern "C" char* DAT_1431df4f0;
extern "C" int DAT_1431df4f8;
extern "C" float DAT_1431df500;
extern "C" float DAT_1431df504;
extern "C" float DAT_1431df508;
extern "C" void* DAT_1431df510;

extern "C" TESObjectCELL* TESDataHandler_GetCellFromWorldCoord(TESDataHandler* mgr, float x, float y, TESWorldSpace* zone, char flag);  // 1401bb480
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" void UpdateTaggedString(const char** fixedStr, const char* str);  // 14020d150
extern "C" long long BGSLocalizedString_QLength(char* const* _byteswap_ulong);  // 14020d280
extern "C" TESRegionData* TESRegionDataList_Find(void* self, int key);  // 140251400
extern "C" long long TESRegionList_GetDerivedData_55840(TESRegionList* self, unsigned int a2, float* a3, long long a4);  // 140255840
extern "C" char* sub_1402591e0(char* a, char* b);
extern "C" bool TESRegionPointList_IsInsideRegion(long long* self, float* pt);  // 14025ad80
extern "C" char** sub_140314a60();
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void dtor_1417498f0();

namespace {
struct Point2D {
    float x;
    float y;
};
}

extern "C" char** sub_14030e510(TESWorldSpace* self /* src: GUESS (low) */, float* pos /* src: GUESS (medium) */, Point2D pt) {
    if (TESWorldSpace_GetMapNameForLocation_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&TESWorldSpace_GetMapNameForLocation_guard);
        if (TESWorldSpace_GetMapNameForLocation_guard == -1) {
            try {
                BGSLocalizedString_ctor(&TESWorldSpace_GetMapNameForLocation_lastMapName);
                crt_atexit(dtor_1417498f0);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&TESWorldSpace_GetMapNameForLocation_guard);
        }
    }

    if (!g_pTESDataHandler) {
        return sub_140314a60();
    }

    if (g_TESWorldSpace_GetMapNameForLocation_ptr != ((char*)self) ||
        g_TESWorldSpace_GetMapNameForLocation_float != pos[0] ||
        g_TESWorldSpace_GetMapNameForLocation_float_2 != pos[1] ||
        g_TESWorldSpace_GetMapNameForLocation_float_3 != pos[2]) {
        g_TESWorldSpace_GetMapNameForLocation_ptr = self;
        g_TESWorldSpace_GetMapNameForLocation_float = pos[0];
        g_TESWorldSpace_GetMapNameForLocation_float_2 = pos[1];
        g_TESWorldSpace_GetMapNameForLocation_float_3 = pos[2];

        char** empty = sub_140314a60();
        BSFixedString_assign_b11e0(&TESWorldSpace_GetMapNameForLocation_lastMapName, empty);

        TESObjectCELL* cell = TESDataHandler_GetCellFromWorldCoord(g_pTESDataHandler, pos[0], pos[1], self, 0);
        if (cell) {
            if (cell->GetRegionList(true)) {
                void* unkDb0 = g_pTESDataHandler->regionDataManager;
                Struct_14030e510_vtbl* vtbl = (Struct_14030e510_vtbl*)*(void**)unkDb0;
                TESRegionList* rgnList = cell->GetRegionList(true);
                long long arg = TESRegionList_GetDerivedData_55840(rgnList, 4u, pos, (long long)self);
                char* regionEntry = ((char* (*)(void*, long long))((const TESRegionDataManager_vtbl*)vtbl)->AsRegionDataMap)(unkDb0, arg);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                if (regionEntry) {
                    BSFixedString_assign_b11e0(&TESWorldSpace_GetMapNameForLocation_lastMapName, (char**)&((Struct_14030e510_regionEntry_2*)regionEntry)->mapName);
                } else {
                    BSFixedString_assign_b11e0(&TESWorldSpace_GetMapNameForLocation_lastMapName, (char**)&cell->fullName);
                }
            } else {
                BSFixedString_assign_b11e0(&TESWorldSpace_GetMapNameForLocation_lastMapName, (char**)&cell->fullName);
            }
        } else {
            Struct_14030e510_listObj* listObj = (Struct_14030e510_listObj*)(*(char**)&g_pTESDataHandler->regionList);
            Struct_14030e510_cur* node = (Struct_14030e510_cur*)&listObj->regions;
            if (!listObj) {
                node = nullptr;
            }
            sub_1402591e0((char*)&pt, (char*)pos);
            unsigned char bestFlag = 0;
            int bestPrio = -1;
            if (node) {
                do {
                    Struct_14030e510_item* item = (Struct_14030e510_item*)node->poly;
                    if (!item) {
                        break;
                    }
                    if (((item->formFlags >> 5) & 1) == 0 && (char*)item->worldSpace == (char*)self) {
                        Struct_14030e510_cur* subList = (Struct_14030e510_cur*)item->subList;
                        if (subList && (subList->next != nullptr || subList->poly != nullptr)) {
                            void* unkDb0 = g_pTESDataHandler->regionDataManager;
                            Struct_14030e510_vtbl* vtbl = (Struct_14030e510_vtbl*)*(void**)unkDb0;
                            TESRegionData* arg = TESRegionDataList_Find(item->dataList, 4);
                            Struct_14030e510_regionEntry* regionEntry = (Struct_14030e510_regionEntry*)((char* (*)(void*, void*))((const TESRegionDataManager_vtbl*)vtbl)->AsRegionDataMap)(unkDb0, arg);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
                            if (regionEntry) {
                                Struct_14030e510_cur* cur = (Struct_14030e510_cur*)item->subList;
                                if (cur) {
                                    while (true) {
                                        Opaque_14030e510_poly* poly = (Opaque_14030e510_poly*)cur->poly;
                                        if (!poly) {
                                            goto next_item;
                                        }
                                        if (TESRegionPointList_IsInsideRegion((long long*)poly, (float*)&pt)) {
                                            break;
                                        }
                                        cur = (Struct_14030e510_cur*)cur->next;
                                        if (!cur) {
                                            goto next_item;
                                        }
                                    }
                                    unsigned char flag = regionEntry->isOverride;
                                    unsigned char prio;
                                    if (flag) {
                                        if (!bestFlag || (int)regionEntry->prio > bestPrio) {
                                            prio = regionEntry->prio;
                                            goto update_best;
                                        }
                                    } else if (!bestFlag) {
                                        int p = regionEntry->prio;
                                        if (p > bestPrio) {
                                            prio = p;
                                        update_best:
                                            bestFlag = flag;
                                            bestPrio = prio;
                                            BSFixedString_assign_b11e0(&TESWorldSpace_GetMapNameForLocation_lastMapName, &((Struct_14030e510_regionEntry_2*)regionEntry)->mapName);
                                        }
                                    }
                                }
                            }
                        }
                    }
                next_item:
                    node = (Struct_14030e510_cur*)node->next;
                } while (node);
            }
        }

        if (!(uint32_t)BGSLocalizedString_QLength(&TESWorldSpace_GetMapNameForLocation_lastMapName)) {
            BSFixedString_assign_b11e0(&TESWorldSpace_GetMapNameForLocation_lastMapName, (char**)&self->fullName);
            if (!(uint32_t)BGSLocalizedString_QLength(&TESWorldSpace_GetMapNameForLocation_lastMapName)) {
                UpdateTaggedString((const char**)&TESWorldSpace_GetMapNameForLocation_lastMapName, sDefaultCellName);
            }
        }
    }

    return &TESWorldSpace_GetMapNameForLocation_lastMapName;
}
