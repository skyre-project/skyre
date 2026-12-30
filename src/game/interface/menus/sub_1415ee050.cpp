// name: UIPageManager::NavigateToPage  // src: GUESS (confidence: medium) (switches on pageId, swaps active page, pushes id onto vector<int> history stack, dedups it)
// sub_1415ee050: UI page navigation / transition manager
#include "types/Struct_1415cfa00.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include "types/Struct_1415cad60.h"
#include "global_names.h"  // global names

namespace {
// Struct_1415ee050_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ee050_elem {
    unsigned char _pad_0[0x78];
    unsigned char items[0x8];  // 78  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ee050_elem) == 0x80, "Struct_1415ee050_elem layout");
}

namespace {
// Struct_1415ee050_DAT_1420db8b0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415ee050_DAT_1420db8b0 {
    unsigned char _pad_0[0x8];
    float extraHeightRatio;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415ee050_DAT_1420db8b0) == 0xC, "Struct_1415ee050_DAT_1420db8b0 layout");
}

namespace {
// Struct_1415ee050_str: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415ee050_str {
    char* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned long long size;           // 10  src: GUESS (medium)
    unsigned long long capacity;           // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    unsigned int unk30;  // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1415ee050_str) == 0x38, "Struct_1415ee050_str layout");
}

namespace {
// Struct_1415ee050_args: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ee050_args {
    void* argsBegin;                        // 00  src: GUESS (medium)
    void* argsEnd;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415ee050_args) == 0x10, "Struct_1415ee050_args layout");
}

namespace {
// Struct_1415ee050_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ee050_p {
    void* searchText;                        // 00  src: GUESS (medium)
    char unk08;                         // 08
    unsigned char _pad_9[0x7];
    unsigned int sortDirection;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned int sortOrder;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1415ee050_p) == 0x20, "Struct_1415ee050_p layout");
}

namespace {
// Struct_1415ee050_p5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415ee050_p5 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    unsigned char origin[0x8];           // 0C  src: GUESS (low)
    unsigned int right;                 // 14  src: GUESS (medium)
    float bottom;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4C];
    unsigned char message[0x8];           // 68  src: GUESS (low)
    void* lists;                        // 70  src: GUESS (low)
    unsigned char _pad_78[0x28];
    char isLoading;                         // A0  src: GUESS (low)
    char unkA1;                         // A1
    unsigned char _pad_A2[0x6];
};
static_assert(sizeof(Struct_1415ee050_p5) == 0xA8, "Struct_1415ee050_p5 layout");
}

extern "C" char* std_vector_Emplace_reallocate_2fcf0(char** self, char* where, int* value);  // 14012fcf0
extern "C" void ClearOwnedElementVector(char** v);  // 140131400
extern "C" void SendMarketplaceEvent(unsigned code);  // 1415c1c10
extern "C" void* FindMarketplaceCategory(const char* Src);  // 1415cfa00
extern "C" long long OfflineLoadOrder_ResetView(char* self);  // 1415e00f0
extern "C" void MenuList_ShowNoContentPlaceholder(char* self);  // 1415e0c60
extern "C" void I_bottomBar_ResetButtonComponentModes(char* self);  // 1415e4f90
extern "C" long long LoadOrder_UpdateSelectedEntryInfo(char* self);  // 1415f7c00
extern "C" void LoadOrder_RefreshList(char* self);  // 1415f8a10

extern "C" void sub_1415fc560(void* self);
extern "C" void FilterSideBar_UpdateLayout_1e830(void* self);  // 14161e830
extern "C" void SearchResultsPage_RefreshListItems(void* self);  // 1416157d0
extern "C" void SearchResultsPage_ShowCategory(void* self, void* a2, unsigned int order, unsigned int direction);  // 141616190
extern "C" void SearchResultsPage_ShowSearch(void* self, void* title, unsigned int order, unsigned int direction);  // 141615e40
extern "C" void UI_detailsPage_SetItem(void* self, Struct_1415cad60* record);

extern "C" char vtbl_141b58240[];
extern "C" char DAT_1420db8b0[];

// Page-slot list is a vector<int> (see sub_14012fcf0 = vector<int>::insert).
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1415ee050(char** mgr /* src: GUESS (low) */, int pageId /* src: GUESS (medium) */, Struct_1415ee050_args* args /* src: GUESS (low) */, bool forceReset /* src: GUESS (low) */) {
    int prevPage = 11;  // src: GUESS (medium)
    ptrdiff_t entryCount = (mgr[1] - mgr[0]) >> 2;  // src: GUESS (medium)
    if (entryCount)
        prevPage = *((int*)mgr[0] + entryCount - 1);

    if (pageId != prevPage) {
        char* oldPage = mgr[14];  // src: GUESS (medium)
        switch (pageId) {
        case 2:
            sub_1415fc560(mgr[7]);
            mgr[14] = mgr[7];
            break;
        case 6:
            FilterSideBar_UpdateLayout_1e830(mgr[11]);
            mgr[14] = mgr[11];
            break;
        case 7:
            (*(void (**)(char*))(*(void***)mgr[12] + 0x11))(mgr[12]);
            mgr[14] = mgr[12];
            break;
        case 8:
            (*(void (**)(char*))(*(void***)mgr[10] + 0x11))(mgr[10]);
            mgr[14] = mgr[10];
            break;
        case 4:
            if (forceReset) {
                SearchResultsPage_RefreshListItems(mgr[4]);
                mgr[14] = mgr[4];
            } else {
                Struct_1415ee050_p* p = (Struct_1415ee050_p*)args->argsBegin;
                if (p->unk08 != 0) {
                    mgr[4][0x71] = 0;
                    p = (Struct_1415ee050_p*)args->argsBegin;
                }
                unsigned int v_r15 = 2;  // src: GUESS (low)
                unsigned int v_rbp = 4;  // src: GUESS (low)
                if ((size_t)(((char*)args->argsEnd - (char*)p) >> 3) > 2) {
                    v_r15 = p->sortDirection;
                    v_rbp = p->sortOrder;
                }
                if (p->unk08 != 0) {
                    mgr[4][0x71] = 0;
                } else {
                    Struct_1415cfa00* res = (Struct_1415cfa00*)FindMarketplaceCategory((const char*)p->searchText);  // src: GUESS (low)
                    if (res) {
                        SearchResultsPage_ShowCategory(mgr[4], res, v_rbp, v_r15);
                        mgr[14] = mgr[4];
                        break;
                    }
                }
                SearchResultsPage_ShowSearch(mgr[4], *(void**)args->argsBegin, v_rbp, v_r15);
                mgr[14] = mgr[4];
            }
            break;
        case 1: {
            Struct_1415cad60* arg = (Struct_1415cad60*)(*(void**)args->argsBegin);  // src: GUESS (low)
            if (arg)
                UI_detailsPage_SetItem(mgr[6], arg);
            mgr[14] = mgr[6];
            break;
        }
        case 0:
            if (prevPage == 1) {
                Struct_1415ee050_p5* detailPage = (Struct_1415ee050_p5*)mgr[6];  // src: GUESS (low)
                void (*vfn)(char*) = (*(void (**)(char*))((void**)detailPage->unk00 + 1));
                if ((char*)detailPage->unk00 == vtbl_141b58240) {
                    size_t off = 0;  // src: GUESS (low)
                    size_t cnt = 4;  // src: GUESS (low)
                    do {
                        Struct_1415ee050_elem* elem = (Struct_1415ee050_elem*)*(char**)((char*)detailPage->lists + off);  // src: GUESS (low)
                        ClearOwnedElementVector((char**)&elem->items);
                        elem = (Struct_1415ee050_elem*)*(char**)((char*)detailPage->lists + off);
                        (*(void (**)(char*, unsigned int))(*(void***)elem + 6))((char*)elem, 0);
                        off += 8;
                        --cnt;
                    } while (cnt);
                    mgr[1] = mgr[0];
                    mgr[14] = mgr[3];
                    break;
                }
                vfn((char*)detailPage);
            }
            mgr[1] = mgr[0];
            mgr[14] = mgr[3];
            break;
        case 3:
            LoadOrder_RefreshList(mgr[8]);
            LoadOrder_UpdateSelectedEntryInfo(mgr[8]);
            mgr[14] = mgr[8];
            break;
        case 5: {
            Struct_1415ee050_p5* loadingPage = (Struct_1415ee050_p5*)mgr[5];  // src: GUESS (low)
            loadingPage->isLoading = 1;
            float f = ((Struct_1415ee050_DAT_1420db8b0*)g_MenuManager_UpdateViewportLayout_vector_6)->extraHeightRatio + 1.0f;  // src: GUESS (low)
            (*(uint64_t*)&loadingPage->origin) = 0;
            loadingPage->right = 0x45700000;
            loadingPage->bottom = f * 2160.0f;
            SendMarketplaceEvent(22);
            loadingPage->unkA1 = 0;
            Struct_1415ee050_str* str = (Struct_1415ee050_str*)&loadingPage->message;  // src: GUESS (low)
            str->unk30 = 0;
            uint64_t cap = str->capacity;  // src: GUESS (low)
            str->size = 0;
            if (cap >= 0x10)
                str = (Struct_1415ee050_str*)str->next;
            *(char*)str = 0;
            mgr[14] = mgr[5];
            break;
        }
        case 9:
            MenuList_ShowNoContentPlaceholder(mgr[9]);
            OfflineLoadOrder_ResetView(mgr[9]);
            mgr[14] = mgr[9];
            break;
        default:
            break;
        }

        if (forceReset && ((mgr[1] - mgr[0]) >> 2))
            mgr[1] -= 4;

        char* end = mgr[1];
        if (mgr[2] == end) {
            std_vector_Emplace_reallocate_2fcf0(mgr, end, &pageId);
        } else {
            *(int*)end = pageId;
            mgr[1] += 4;
        }

        char* curPage = mgr[14];  // src: GUESS (medium)
        if (curPage) {
            (*(void (**)(char*))(*(void***)curPage + 0x13))(curPage);
            I_bottomBar_ResetButtonComponentModes(*(char**)(mgr[14] + 0x58));
        }
        if (oldPage) {
            (*(void (**)(char*))(*(void***)oldPage + 0x14))(oldPage);
        }
    }

    char* base = mgr[0];  // src: GUESS (medium)
    for (size_t i = 0; i < 11; ++i)  // src: GUESS (medium)
    {
        char* end = mgr[1];
        int seen = 0;  // src: GUESS (medium)
        int prevIdx = 0;  // src: GUESS (medium)
        size_t j = 0;  // src: GUESS (low)
        size_t len = (end - base) >> 2;  // src: GUESS (low)
        if (len) {
            char* curBase = base;
            do {
                char* nextEnd = end;
                char* nextBase = curBase;
                if (*((unsigned int*)curBase + j) == (unsigned int)i) {
                    if (++seen > 1) {
                        char* dst = curBase + (ptrdiff_t)prevIdx * 4;
                        char* src = dst + 4;
                        memmove(dst, src, end - src);
                        mgr[1] -= 4;
                        base = mgr[0];
                        --j;
                        nextEnd = mgr[1];
                        nextBase = base;
                    }
                    prevIdx = j;
                }
                end = nextEnd;
                ++j;
                curBase = nextBase;
                len = (nextEnd - nextBase) >> 2;
            } while (j < len);
        }
    }
}
