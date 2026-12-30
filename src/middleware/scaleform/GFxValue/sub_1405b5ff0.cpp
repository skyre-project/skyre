// name: ModManagerMenu_OnDetails  // src: GUESS (confidence: medium) (writes the details of a mod into its movie object and calls onDataObjectChange, or shows the error)
// sub_1405b5ff0: populates Bethesda.net mod details GFxValue object and invokes onDataObjectChange
#include "types/MemoryManager.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1405b5ff0_depBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1405b5ff0_depBase_el {
    unsigned char unk00[0x28];  // 00
};
}

namespace {
// Struct_1405b5ff0_depCur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1405b5ff0_depCur {
    unsigned char _pad_0[0x18];
    char* depId;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
};
static_assert(sizeof(Struct_1405b5ff0_depCur) == 0x28, "Struct_1405b5ff0_depCur layout");
}

namespace {
// Struct_1405b5ff0_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405b5ff0_ptr {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1405b5ff0_ptr) == 0x10, "Struct_1405b5ff0_ptr layout");
}

namespace {
// Struct_1405b5ff0_modInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405b5ff0_modInfo {
    unsigned char _pad_0[0x18];
    char* description;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x78];
    unsigned int releaseNoteCount;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4C];
    char* fallback;  // E8  src: GUESS (low)
    unsigned char _pad_F0[0x70];
    long long favoriteCount;                   // 160  src: GUESS (medium)
    long long downloadCount;                   // 168  src: GUESS (medium)
    unsigned char _pad_170[0x50];
    unsigned int numImages;  // 1C0  src: GUESS (low)
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_1405b5ff0_modInfo) == 0x1C8, "Struct_1405b5ff0_modInfo layout");
}

namespace {
// Struct_1405b5ff0_p0: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b5ff0_p0 {
    unsigned char _pad_0[0x8];
    void* idStr;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int status;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1405b5ff0_p0) == 0x20, "Struct_1405b5ff0_p0 layout");
}

struct VObj;

extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" bool ContentMenu_GetMovieMember(char* a1, void* key, char* pval);  // 1405702b0
extern "C" __int64 ContentMenu_SetImageIndexByName(char* menu, __int64 userContent, __int64 idx, char* movieObject);  // 140570fa0
extern "C" void sub_1405710a0(char* a1, char* a2, const char* a3);
extern "C" void ContentMenu_SetDownloadDefinition(char* a1, char* definition, char* movie);  // 140572cc0
extern "C" bool BSPlatform_IsErrorResult(unsigned int id);  // 140591b80
extern "C" long long BNETRequester_StartRequest_f4ee0(void* self, unsigned requestCode, void* srcName, bool flag);  // 1405f4ee0
extern "C" void BNETRequester_SetRequestText(char* self, long long a2, const char* src);  // 1405f5fe0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* a);  // 140ce0f30
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned char GFxMovieView_CreateString(void* view, void* value, char* text);  // 14116f100
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10
extern "C" void CopyPlatformEntries_AtOffset_0x1f8(char* a, void* out);  // 14125dd10
extern "C" void BSTArray_assign_Rev_AtOffset_0x210(char* a, void* out);  // 14125dee0
extern "C" void* BSPlatform_BSUserContent_GetImage(char* self, unsigned long long* out, unsigned int idx);  // 14125dfb0
extern "C" char* BSPlatform_BSUserContent_GetReleaseNotes(char* self, unsigned int idx);  // 14125e450

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char DAT_141b58020[];
extern "C" char* DAT_1432049c0;
extern "C" void* DAT_1432111a8;
extern "C" void** DAT_1432111b0;
extern "C" unsigned int DAT_1432111b8;
extern "C" char* DAT_1432111c0;
extern "C" char DAT_143211220[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {

struct RefCountedRep {
    void** vftable;
    volatile long uses;
    volatile long weaks;
};

struct SharedPtrArg {
    char* ptr;
    RefCountedRep* rep;

    ~SharedPtrArg() {
        RefCountedRep* r = rep;
        if (r) {
            if (_InterlockedExchangeAdd(&r->uses, -1) == 1) {
                (*(void (**)(RefCountedRep*))r->vftable)(r);
                if (_InterlockedExchangeAdd(&r->weaks, -1) == 1) {
                    (*(void (**)(RefCountedRep*))((char*)r->vftable + 8))(r);
                }
            }
        }
    }
};

struct GFxValue {
    void** pObjectInterface;
    unsigned int type;
    unsigned int pad0C;
    union {
        double num;
        char* str;
        char** mstr;
        void* obj;
        VObj* vobj;
    } data;

    __forceinline GFxValue() : pObjectInterface(nullptr), type(0) {}
    __forceinline explicit GFxValue(double v) : pObjectInterface(nullptr), type(3) {
        data.num = v;
    }
    __forceinline ~GFxValue() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)data.obj);
            pObjectInterface = nullptr;
        }
    }
    __forceinline const char* GetString() const {
        return (type & 0x40) != 0 ? *data.mstr : data.str;
    }
};

struct AllocFunctor {
    void* vftable;
    void* allocator;

    __forceinline AllocFunctor(void* alloc) : vftable(vtbl_1417e16e8), allocator(alloc) {}
    __forceinline ~AllocFunctor() {
        vftable = vtbl_1417e1408;
    }
};

struct ModDepArray {
    void* heap[2];
    unsigned int size;
    unsigned int pad;

    __forceinline ModDepArray() {
        BSTArrayHeapAllocator_ctor((char*)heap);
        BSTArrayBase_ctor((char*)&size);
        AllocFunctor func(heap);
        BSTArrayBase_InitialReserve(&size, (void***)&func, 0x10, 0x28);
    }
    __forceinline ~ModDepArray() {
        char* p = (char*)heap[0];
        if (p) {
            if (size) {
                uintptr_t count = size;
                do {
                    BSPlatform_ContentId_dtor(p);
                    p += 0x28;
                    --count;
                } while (count);
            }
            BSTArrayHeapAllocator_Deallocate(heap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(heap);
    }
};

struct DlcIdArray {
    void* heap[2];
    unsigned int size;
    unsigned int pad;

    __forceinline DlcIdArray() {
        BSTArrayHeapAllocator_ctor((char*)heap);
        BSTArrayBase_ctor((char*)&size);
        AllocFunctor func(heap);
        BSTArrayBase_InitialReserve(&size, (void***)&func, 4, 4);
    }
    __forceinline ~DlcIdArray() {
        if (heap[0]) {
            BSTArrayHeapAllocator_Deallocate(heap);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0(&size);
        BSTArrayHeapAllocator_dtor(heap);
    }
};

struct BSString {
    char* data;
    unsigned int lenCap;
    unsigned int pad;

    __forceinline BSString() : data(nullptr), lenCap(0) {}
    __forceinline ~BSString() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2) {
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            }
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
            data = nullptr;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1405b5ff0(SharedPtrArg* request /* src: GUESS (medium) */, bool* succeeded /* src: GUESS (medium) */) {
    SharedPtrArg guard = *request;
    request->rep = nullptr;

    Struct_1405b5ff0_p0* record = (Struct_1405b5ff0_p0*)guard.ptr;
    unsigned int status = record->status;
    if (status != 0) {
        if (!BSPlatform_IsErrorResult(status)) {
            *succeeded = false;
        }
    } else {
        GFxValue rootObj;
        char* idStr = (char*)record->idStr;
        char* queryId = idStr ? idStr : str_Empty_19;
        ContentMenu_GetMovieMember(g_ContentMenu, queryId, (char*)&rootObj);

        if ((rootObj.type & 0x8F) != 0) {
            Struct_1405b5ff0_modInfo* modInfo = (Struct_1405b5ff0_modInfo*)(guard.ptr + 0x38);
            GFxValue strVal;

            char* desc = modInfo->description;
            GFxMovieView_CreateString(g_pMovieView, &strVal, desc ? desc : str_Empty_19);
            GFxValue_ObjectInterface_SetMember(rootObj.pObjectInterface, (char*)rootObj.data.obj, "description", &strVal, (rootObj.type & 0x8F) == 8);

            {
                GFxValue downloadsVal((double)(int64_t)modInfo->downloadCount);
                GFxValue_ObjectInterface_SetMember(rootObj.pObjectInterface, (char*)rootObj.data.obj, "downloads", &downloadsVal, (rootObj.type & 0x8F) == 8);
            }

            {
                GFxValue favoritesVal((double)(int64_t)modInfo->favoriteCount);
                GFxValue_ObjectInterface_SetMember(rootObj.pObjectInterface, (char*)rootObj.data.obj, "favorites", &favoritesVal, (rootObj.type & 0x8F) == 8);
            }

            void* movie = g_pMovieView;
            char* relNotes = BSPlatform_BSUserContent_GetReleaseNotes((char*)modInfo, modInfo->releaseNoteCount - 1);
            GFxMovieView_CreateString(movie, &strVal, relNotes);
            GFxValue_ObjectInterface_SetMember(rootObj.pObjectInterface, (char*)rootObj.data.obj, "releaseNotes", &strVal, (rootObj.type & 0x8F) == 8);

            ContentMenu_SetDownloadDefinition(g_ContentMenu, (char*)modInfo, (char*)&rootObj);

            ModDepArray reqMods;
            CopyPlatformEntries_AtOffset_0x1f8((char*)modInfo, reqMods.heap);

            GFxValue reqModNamesArr;
            if (GFxValue_ObjectInterface_GetMember(rootObj.pObjectInterface, rootObj.data.vobj, "requiredModNames", (char*)&reqModNamesArr, (rootObj.type & 0x8F) == 8) &&
                (reqModNamesArr.type & 0x8F) == 7) {
                GFxValue_ObjectInterface_RemoveElements(reqModNamesArr.pObjectInterface, (char*)reqModNamesArr.data.obj, 0, -1);
            } else {
                (*(void (**)(void*, GFxValue*))(*(char**)g_pMovieView + 0x70))(g_pMovieView, &reqModNamesArr);
            }

            char* depBase = (char*)reqMods.heap[0];
            Struct_1405b5ff0_depCur* depCur = (Struct_1405b5ff0_depCur*)(reqMods.size ? depBase : nullptr);
            unsigned int depCount = reqMods.size;
            while (true) {
                char* depEnd = depCount ? ((char*)&((Struct_1405b5ff0_depBase_el*)depBase)[(uintptr_t)depCount]) : nullptr;
                if ((char*)depCur == depEnd) {
                    break;
                }

                GFxValue depIdVal;
                char* depId = depCur->depId;
                GFxMovieView_CreateString(g_pMovieView, &depIdVal, depId ? depId : str_Empty_19);

                GFxValue depObj;
                if (ContentMenu_GetMovieMember(g_ContentMenu, (void*)depIdVal.GetString(), (char*)&depObj)) {
                    GFxValue textVal;
                    GFxValue_ObjectInterface_GetMember(depObj.pObjectInterface, depObj.data.vobj, "text", (char*)&textVal, (depObj.type & 0x8F) == 8);
                    GFxValue_ObjectInterface_PushBack(reqModNamesArr.pObjectInterface, (char*)reqModNamesArr.data.obj, &textVal);
                } else {
                    long long idx = BNETRequester_StartRequest_f4ee0(g_pRequester, 0xC, (void*)depIdVal.GetString(), false);
                    if (idx != -1) {
                        char* fallback = modInfo->fallback;
                        BNETRequester_SetRequestText(g_pRequester, idx, fallback ? fallback : str_Empty_19);
                    }
                }

                ++depCur;
                depCount = reqMods.size;
                depBase = (char*)reqMods.heap[0];
            }

            GFxValue_ObjectInterface_SetMember(rootObj.pObjectInterface, (char*)rootObj.data.obj, "requiredModNames", &reqModNamesArr, (rootObj.type & 0x8F) == 8);

            DlcIdArray reqDlcs;
            BSTArray_assign_Rev_AtOffset_0x210((char*)modInfo, reqDlcs.heap);

            GFxValue reqDlcIdsArr;
            if (GFxValue_ObjectInterface_GetMember(rootObj.pObjectInterface, rootObj.data.vobj, "requiredDlcIds", (char*)&reqDlcIdsArr, (rootObj.type & 0x8F) == 8) &&
                (reqDlcIdsArr.type & 0x8F) == 7) {
                GFxValue_ObjectInterface_RemoveElements(reqDlcIdsArr.pObjectInterface, (char*)reqDlcIdsArr.data.obj, 0, -1);
            } else {
                (*(void (**)(void*, GFxValue*))(*(char**)g_pMovieView + 0x70))(g_pMovieView, &reqDlcIdsArr);
            }

            int* dlcBase = (int*)reqDlcs.heap[0];
            int* dlcCur = reqDlcs.size ? dlcBase : nullptr;
            unsigned int dlcCount = reqDlcs.size;
            while (true) {
                int* dlcEnd = dlcCount ? (dlcBase + dlcCount) : nullptr;
                if (dlcCur == dlcEnd) {
                    break;
                }

                {
                    GFxValue dlcVal((double)*dlcCur);
                    GFxValue_ObjectInterface_PushBack(reqDlcIdsArr.pObjectInterface, (char*)reqDlcIdsArr.data.obj, &dlcVal);
                }

                ++dlcCur;
                dlcCount = reqDlcs.size;
                dlcBase = (int*)reqDlcs.heap[0];
            }

            GFxValue_ObjectInterface_SetMember(rootObj.pObjectInterface, (char*)rootObj.data.obj, "requiredDlcIds", &reqDlcIdsArr, (rootObj.type & 0x8F) == 8);

            unsigned int numImages = modInfo->numImages;
            if (numImages != 0) {
                GFxValue contentIdVal;
                GFxValue detailedImagesArr;
                GFxValue imgEntryObj;
                GFxValue imgTexNameVal;

                if (GFxValue_ObjectInterface_GetMember(rootObj.pObjectInterface, rootObj.data.vobj, "detailedImages", (char*)&detailedImagesArr, (rootObj.type & 0x8F) == 8) &&
                    (detailedImagesArr.type & 0x8F) == 7) {
                    GFxValue_ObjectInterface_RemoveElements(detailedImagesArr.pObjectInterface, (char*)detailedImagesArr.data.obj, 0, -1);
                } else {
                    (*(void (**)(void*, GFxValue*))(*(char**)g_pMovieView + 0x70))(g_pMovieView, &detailedImagesArr);
                }

                GFxValue_ObjectInterface_GetMember(rootObj.pObjectInterface, rootObj.data.vobj, "contentId", (char*)&contentIdVal, (rootObj.type & 0x8F) == 8);

                for (unsigned int i = 0; i < numImages; ++i) {
                    SharedPtrArg imgPtr;
                    BSPlatform_BSUserContent_GetImage((char*)modInfo, (unsigned long long*)&imgPtr, i);
                    if (imgPtr.ptr && ((Struct_1405b5ff0_ptr*)imgPtr.ptr)->unk08) {
                        BSString texName;
                        (*(void (**)(void*, GFxValue*, void*, void*, int))(*(char**)g_pMovieView + 0x68))(
                            g_pMovieView, &imgEntryObj, nullptr, nullptr, 0);

                        FormatString_27190(&texName, "%s_%u", contentIdVal.GetString(), i);
                        char* texStr = texName.data;
                        GFxMovieView_CreateString(g_pMovieView, &imgTexNameVal, texStr ? texStr : str_Empty_19);
                        GFxValue_ObjectInterface_SetMember(imgEntryObj.pObjectInterface, (char*)imgEntryObj.data.obj, "imageTextureName", &imgTexNameVal, (imgEntryObj.type & 0x8F) == 8);
                        ContentMenu_SetImageIndexByName(g_ContentMenu, (__int64)modInfo, i, (char*)&imgEntryObj);
                        sub_1405710a0(g_ContentMenu, (char*)&imgEntryObj, contentIdVal.GetString());
                        GFxValue_ObjectInterface_PushBack(detailedImagesArr.pObjectInterface, (char*)detailedImagesArr.data.obj, &imgEntryObj);
                    }
                }

                if (!GFxValue_ObjectInterface_GetArraySize((char*)detailedImagesArr.pObjectInterface, (char*)detailedImagesArr.data.obj)) {
                    if ((detailedImagesArr.type & 0x40) != 0) {
                        GFxValue_ObjectInterface_ObjectRelease(detailedImagesArr.pObjectInterface, (char*)&detailedImagesArr, (int*)detailedImagesArr.data.obj);
                        detailedImagesArr.pObjectInterface = nullptr;
                    }
                    detailedImagesArr.type = 1;
                }

                GFxValue_ObjectInterface_SetMember(rootObj.pObjectInterface, (char*)rootObj.data.obj, "detailedImages", &detailedImagesArr, (rootObj.type & 0x8F) == 8);
            }

            GFxValue_ObjectInterface_Invoke(
                g_ModManagerMenu_Call_pGFxVal,
                g_ModManagerMenu_Call_ptr,
                0,
                "onDataObjectChange",
                (char*)&rootObj,
                1,
                (g_ModManagerMenu_Call_int_2 & 0x8F) == 8);
        }
    }
}
