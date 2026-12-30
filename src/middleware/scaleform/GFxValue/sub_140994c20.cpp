// name: LocalMapMenu::RefreshLocalMarkers  // src: LE_MAP (?RefreshLocalMarkers@LocalMapMenu@@IAEXXZ, matched by unique string "MarkerDescriptionObj")
// sub_140994c20: MapMenu marker refresh, screen projection, selection, and player heading update
#include "types/TESObjectCELL.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_140994c20.h"
#include "types/PlayerCharacter.h"
#include "types/MemoryManager.h"
#include "types/_nested.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <math.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefPtr_rc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefPtr_rc {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140994c20_a1_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140994c20_a1_el {
    unsigned char marker[0x38];  // 00  src: GUESS (medium)
};
}

// MapMenuMarker in sub_140994c20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140994c20_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140994c20_vftable {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140994c20_vftable) == 0x30, "Struct_140994c20_vftable layout");
}

namespace {
// Struct_140994c20_DAT_1432303b8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140994c20_DAT_1432303b8 {
    unsigned char _pad_0[0x2B8];
    void* loadedAreaBound;  // 2B8  src: GUESS (low) (field of TES)
};
static_assert(sizeof(Struct_140994c20_DAT_1432303b8) == 0x2C0, "Struct_140994c20_DAT_1432303b8 layout");
}

namespace {
// Struct_140994c20_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is LocalMapMenu, field names from there)
struct Struct_140994c20_a1 {
    unsigned char _pad_0[0x10];
    unsigned int markerCount;  // 10
    unsigned char _pad_14[0x4];
    void* markerDataInterface;                        // 18
    unsigned int markerDataType;                 // 20
    unsigned char _pad_24[0x4];
    long long markerDataHandle;                    // 28  src: GUESS (medium)
    float boundsMinX;                        // 30  src: GUESS (medium)
    float boundsMinY;                        // 34  src: GUESS (medium)
    float boundsMaxX;                        // 38  src: GUESS (medium)
    float boundsMaxY;                        // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x302B8];
    long long camera;  // 302F8  src: GUESS (medium)
    unsigned char _pad_30300[0xD0];
    void* rootInterface;                     // 303D0  src: GUESS (medium)
    unsigned char rootType;             // 303D8  src: GUESS (medium)
    unsigned char _pad_303D9[0x7];
    char* rootHandle;                     // 303E0  src: GUESS (medium)
    unsigned long long movieView;        // 303E8  src: GUESS (medium)
    unsigned char _pad_303F0[0x8];
    int selectedIndex;  // 303F8  src: GUESS (medium)
    unsigned char _pad_303FC[0x2];
    unsigned char needsRefresh;  // 303FE  src: GUESS (low)
    unsigned char _pad_303FF[0x1];
};
static_assert(sizeof(Struct_140994c20_a1) == 0x30400, "Struct_140994c20_a1 layout");
}

typedef uint64_t u64;
struct VObj;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" float TESObjectCELL_GetNorthRotation(void* self);  // 1402c85c0
extern "C" void** BSScrapMap_unsigned_int_unsigned_int_dtor(char* self);  // 140995a50
extern "C" void BSMapBase_unsigned_int_unsigned_int_ClearValue();  // 140995ff0
extern "C" bool BSMapBase_unsigned_int_unsigned_int_IsKeysEqual(char* a, char* b, char* c);  // 140996020
extern "C" unsigned int BSMapBase_unsigned_int_unsigned_int_KeyToHashIndex(char* a, char* b);  // 140996030
extern "C" void BSScrapMap_unsigned_int_unsigned_int_NewItem(char* a);  // 140996040
extern "C" void BSMapBase_unsigned_int_unsigned_int_SetValue(char* a, char* b, char* c, char* d);  // 140996110
extern "C" void MapMarker_SetMarkerDescription(void* a1, char* a2, unsigned int a3, void* movieView);  // 140999d20
extern "C" unsigned MapMenuMarker_GetFrame(char* self);  // 14099a3b0
extern "C" char IsMarkerOfActiveQuest(char* marker, char* markers);  // 14099a4f0
extern "C" void* MemoryManager_GetThreadScrapHeap_dd7e0(char* mgr, const char* name);  // 140cdd7e0
extern "C" u64* ScrapHeap_Allocate(char* heap, u64 size, u64 align);  // 140cdf660
extern "C" unsigned int GFxValue_ObjectInterface_GetArraySize(char* a, char* b);  // 140cf54a0
extern "C" char GFxValue_ObjectInterface_GetDisplayInfo(unsigned long long* self, void* pdata, char* pinfo);  // 140cf5500
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" char GFxValue_ObjectInterface_SetArraySize(__int64 a1, __int64 pdata, unsigned int size);  // 140cf72b0
extern "C" char GFxValue_ObjectInterface_SetDisplayInfo(unsigned long long* self, void* pdata, char* info);  // 140cf7330
extern "C" char GFxValue_ObjectInterface_SetElement(__int64* self, __int64 arrayHandle, unsigned int index, __int64 value);  // 140cf8100
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" unsigned long long NiCamera_WorldPtToScreenPtNoClip(long long self, float* worldPoint, float* screenX, float* screenY, float* depth, float minAbsW);  // 140ef0fb0
extern "C" float GetAspectRatioAdjustedValue_703b0(void* a1);  // 1411703b0
extern "C" float GetAspectRatioAdjustedValue_70400(void* a1);  // 141170400

extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_14182480c;
extern "C" float DAT_141829404;
extern "C" void* vtbl_141985ca0[];
extern "C" float DAT_141985d68;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_1420bc340;

extern "C" char* DAT_143210e38;
extern "C" char* DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" void* DAT_14369b060;

namespace {

struct ScrapMapNode {
    ScrapMapNode* next;
    unsigned int key;
    unsigned int val;
};

struct ScrapMap {
    void** vftable;
    unsigned int numBuckets;
    unsigned int pad0C;
    ScrapMapNode** buckets;
    unsigned int count;
    unsigned int pad1C;
    void* allocator;

    __forceinline ScrapMap() {
        if (MemoryManager_Instance_uiinitFence != 2) {
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        void* alloc = MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager_Instance_cbuffer, 0);
        count = 0;
        vftable = vtbl_141985ca0;
        allocator = alloc;
        numBuckets = 0x25;
        buckets = (ScrapMapNode**)ScrapHeap_Allocate((char*)alloc, 0x128, 8);
        memset(buckets, 0, 0x128);
    }

    __forceinline ~ScrapMap() {
        BSScrapMap_unsigned_int_unsigned_int_dtor((char*)this);
    }
};

struct RefPtr {
    char* ptr;
    __forceinline RefPtr() : ptr(0) {}
    __forceinline ~RefPtr() {
        if (ptr) {
            char* rc = ptr + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)&((Struct_RefPtr_rc*)rc)->unk08[0], -1) - 1) & 0x3FF) == 0) {
                (*(void(__fastcall**)(char*))(*(u64*)rc + 8))(rc);
            }
        }
    }
};

struct GFxVal {
    void* obj;
    unsigned int type;
    unsigned int pad;
    union {
        double dval;
        u64 uval;
        unsigned char bval;
    };

    __forceinline GFxVal() : obj(0), type(0) {}
    __forceinline GFxVal(bool b) : obj(0), type(2) { bval = b ? 1 : 0; }
    __forceinline GFxVal(double d) : obj(0), type(3) { dval = d; }

    __forceinline ~GFxVal() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)uval);
        }
    }
};

struct DisplayInfo {
    char pad00[0x10];
    double rot;
    char pad18[0x48];
    char m1[0x40];
    char m2[0x40];
    unsigned short flags;

    __forceinline DisplayInfo() {
        NiMatrix4_SetIdentity(m1);
        NiMatrix4_SetIdentity(m2);
        flags = 0;
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140994c20(Struct_140994c20_a1* markers /* src: GUESS (medium) */) {
    if ((u64)markers->movieView == 0) {
        return;
    }

    long long cam = markers->camera;
    Struct_140994c20* cursor = (Struct_140994c20*)g_UIManager_ctor_pMenuCursorState;
    float curY = cursor->unk08;
    float curX = cursor->unk04;

    float normY = (curY - markers->boundsMinY) / (markers->boundsMaxY - markers->boundsMinY);
    float normX = (curX - markers->boundsMinX) / (markers->boundsMaxX - markers->boundsMinX);

    bool cursorInBounds;
    if (normX < 0.0f || normX > kFloat_1_copy10 || normY < 0.0f || (cursorInBounds = true, normY > kFloat_1_copy10)) {
        cursorInBounds = false;
    }

    int selectedIdx = -1;
    float bestDistSq = kFloat_Max;

    if ((markers->markerDataType & 0x8F) == 7) {
        {
            ScrapMap map;
            unsigned int i = 0;
            unsigned int count = markers->markerCount;
            if (count != 0) {
                do {
                    clib::MapMenuMarker* elem = (clib::MapMenuMarker*)&((Struct_140994c20_a1_el*)(*(char**)markers))[(u64)i];
                    if (elem->type == 1 && IsMarkerOfActiveQuest((char*)elem, (char*)markers)) {
                        unsigned int key = elem->ref;
                        unsigned int bucket = (*(unsigned int(__fastcall**)(ScrapMap*, unsigned int))((Struct_140994c20_vftable*)map.vftable)->unk08)(&map, key);
                        ScrapMapNode* node = map.buckets[bucket];
                        if (node) {
                            while (!(*(bool(__fastcall**)(ScrapMap*, unsigned int, unsigned int))((Struct_140994c20_vftable*)map.vftable)->unk10)(&map, key, node->key)) {
                                node = node->next;
                                if (!node) goto alloc_node;
                            }
                            (*(void(__fastcall**)(ScrapMap*, ScrapMapNode*))((Struct_140994c20_vftable*)map.vftable)->unk20)(&map, node);
                            (*(void(__fastcall**)(ScrapMap*, ScrapMapNode*, unsigned int, unsigned int))((Struct_140994c20_vftable*)map.vftable)->unk18)(&map, node, key, i);
                        } else {
                        alloc_node:
                            ScrapMapNode* newNode = (*(ScrapMapNode * (__fastcall**)(ScrapMap*))((Struct_140994c20_vftable*)map.vftable)->unk28)(&map);
                            (*(void(__fastcall**)(ScrapMap*, ScrapMapNode*, unsigned int, unsigned int))((Struct_140994c20_vftable*)map.vftable)->unk18)(&map, newNode, key, i);
                            newNode->next = map.buckets[bucket];
                            map.buckets[bucket] = newNode;
                            map.count++;
                        }
                    }
                    ++i;
                    count = markers->markerCount;
                } while (i < count);
            }

            unsigned int j = 0;
            if (count != 0) {
                do {
                    clib::MapMenuMarker* elem = (clib::MapMenuMarker*)&((Struct_140994c20_a1_el*)(*(char**)markers))[(u64)j];
                    if (MapMenuMarker_GetFrame((char*)elem) == 0x3D) {
                        unsigned int key = elem->ref;
                        unsigned int bucket = (*(unsigned int(__fastcall**)(ScrapMap*, unsigned int))((Struct_140994c20_vftable*)map.vftable)->unk08)(&map, key);
                        ScrapMapNode* node = map.buckets[bucket];
                        char flag;
                        if (node) {
                            while (!(*(bool(__fastcall**)(ScrapMap*, unsigned int, unsigned int))((Struct_140994c20_vftable*)map.vftable)->unk10)(&map, key, node->key)) {
                                node = node->next;
                                if (!node) {
                                    flag = 1;
                                    goto set_flag;
                                }
                            }
                            flag = 0;
                        } else {
                            flag = 1;
                        }
                    set_flag:
                        elem->unk30 = flag;
                    }
                    ++j;
                } while (j < markers->markerCount);
            }
        }

        GFxValue_ObjectInterface_SetArraySize((long long)markers->markerDataInterface, markers->markerDataHandle, markers->markerCount * 4);

        if (markers->needsRefresh != 0) {
            float safeX = GetAspectRatioAdjustedValue_703b0(BSScaleformManager_pInstance);
            float safeY = GetAspectRatioAdjustedValue_70400(BSScaleformManager_pInstance);
            float screenW = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_33;
            float screenH = (float)(unsigned int)g_BSGraphics_Renderer_Init_07b70_int_34;

            float maxW = screenW - safeX;
            float maxH = screenH - safeY;
            float invW = kFloat_1_copy10 / screenW;
            float boundMaxX = invW * maxW;
            float invH = kFloat_1_copy10 / screenH;
            float boundMaxY = invH * maxH;
            float boundMinX = invW * safeX;
            float boundMinY = invH * safeY;

            float pad = kFloat_20;
            float clampMaxX = (maxW - pad) * invW;
            float clampMaxY = (maxH - pad) * invH;
            float clampMinX = (safeX + pad) * invW;
            float clampMinY = (safeY + pad) * invH;

            float* boundsSrc = (float*)((Struct_140994c20_DAT_1432303b8*)g_tes)->loadedAreaBound;
            float worldMaxX = boundsSrc[0x1E];
            float worldMaxY = boundsSrc[0x1F];
            float worldMinX = boundsSrc[0x21];
            float worldMinY = boundsSrc[0x22];

            unsigned int idx = 0;
            if (markers->markerCount > 0) {
                unsigned int arrIdx = 2;
                float negOne = kFloat_Neg1;
                do {
                    clib::MapMenuMarker* elem = (clib::MapMenuMarker*)&((Struct_140994c20_a1_el*)(*(char**)markers))[(u64)idx];
                    unsigned int handle = elem->ref;
                    RefPtr ref;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref.ptr);

                    float sx = negOne;
                    float outX = sx;
                    float sy = negOne;
                    float outY = sy;
                    float outZ = -1.0f;
                    float angle = 0.0f;
                    bool visible = false;

                    TESObjectREFR* obj = (TESObjectREFR*)ref.ptr;
                    if (obj) {
                        float pos[4];
                        float px = obj->data.location.x;
                        pos[0] = px;
                        float py = obj->data.location.y;
                        pos[1] = py;
                        pos[2] = obj->data.location.z;

                        if (px >= worldMinX && px <= worldMaxX && py >= worldMinY && py <= worldMaxY) {
                            NiCamera_WorldPtToScreenPtNoClip(cam, pos, &outX, &outY, &outZ, kFloat_1em5);
                            outY = kFloat_1_copy10 - outY;
                            visible = IsMarkerOfActiveQuest((char*)elem, (char*)markers) != 0;
                            sy = outY;
                            sx = outX;

                            if (elem->type == 1) {
                                if (sx < boundMinX || sx > boundMaxX || sy < boundMinY || sy > boundMaxY) {
                                    float origX = sx;
                                    float origY = sy;
                                    float cx, cy;
                                    if (origX > clampMaxX) {
                                        sx = clampMaxX;
                                        cx = clampMaxX;
                                        outX = sx;
                                    } else {
                                        cx = origX;
                                        if (origX < clampMinX) {
                                            sx = clampMinX;
                                            cx = clampMinX;
                                            outX = sx;
                                        }
                                    }
                                    if (origY > clampMaxY) {
                                        sy = clampMaxY;
                                        cy = clampMaxY;
                                        outY = sy;
                                    } else {
                                        cy = origY;
                                        if (origY < clampMinY) {
                                            sy = clampMinY;
                                            cy = clampMinY;
                                            outY = sy;
                                        }
                                    }
                                    angle = atan2f(origY - cy, origX - cx) * kFloat_57p29578 + DAT_141985d68;
                                }
                            } else {
                                if (visible && sx >= 0.0f && sx <= kFloat_1_copy10 && sy >= 0.0f && sy <= kFloat_1_copy10 && outZ >= 0.0f) {
                                    visible = true;
                                } else {
                                    visible = false;
                                }
                            }
                        }
                    }

                    if (cursorInBounds && visible) {
                        float dx = sx - normX;
                        float dy = sy - normY;
                        float distSq = dy * dy + dx * dx;
                        if (distSq <= bestDistSq && distSq < fMapLocalMarkerSelectionDist_MapMenu) {
                            bestDistSq = distSq;
                            selectedIdx = idx;
                        }
                    }

                    {
                        GFxVal visibleVal(visible);
                        GFxValue_ObjectInterface_SetElement((long long*)markers->markerDataInterface, markers->markerDataHandle, arrIdx - 2, (__int64)&visibleVal);
                    }
                    {
                        GFxVal outXVal((double)outX);
                        GFxValue_ObjectInterface_SetElement((long long*)markers->markerDataInterface, markers->markerDataHandle, arrIdx - 1, (__int64)&outXVal);
                    }
                    {
                        GFxVal outYVal((double)outY);
                        GFxValue_ObjectInterface_SetElement((long long*)markers->markerDataInterface, markers->markerDataHandle, arrIdx, (__int64)&outYVal);
                    }
                    {
                        GFxVal angleVal((double)angle);
                        GFxValue_ObjectInterface_SetElement((long long*)markers->markerDataInterface, markers->markerDataHandle, arrIdx + 1, (__int64)&angleVal);
                    }

                    ++idx;
                    arrIdx += 4;
                } while (idx < markers->markerCount);
            }
        }

        if (GFxValue_ObjectInterface_GetArraySize((char*)markers->markerDataInterface, (char*)markers->markerDataHandle)) {
            GFxValue_ObjectInterface_Invoke(
                (void**)markers->rootInterface,
                markers->rootHandle,
                0,
                "RefreshMarkers",
                0,
                0,
                (markers->rootType & 0x8F) == 8);

            GFxVal selVal((double)(float)selectedIdx);
            GFxValue_ObjectInterface_Invoke(
                (void**)markers->rootInterface,
                markers->rootHandle,
                0,
                "SetSelectedMarker",
                (char*)&selVal,
                1,
                (markers->rootType & 0x8F) == 8);
        }
    }

    if (selectedIdx != markers->selectedIndex) {
        markers->selectedIndex = selectedIdx;
        GFxVal descObj;
        if (selectedIdx >= 0) {
            unsigned int t = *(unsigned int*)&markers->rootType & 0x8F;
            if (t - 6 <= 2) {
                if (GFxValue_ObjectInterface_GetMember(
                        (void**)markers->rootInterface,
                        (VObj*)markers->rootHandle,
                        "MarkerDescriptionObj",
                        (char*)&descObj,
                        t == 8)) {
                    MapMarker_SetMarkerDescription(&descObj, (char*)markers, markers->selectedIndex, (void*)markers->movieView);
                }
            }
        }
    }

    GFxVal youAreHere;
    DisplayInfo dinfo;
    unsigned int t = *(unsigned int*)&markers->rootType & 0x8F;
    if (t - 6 <= 2 &&
        GFxValue_ObjectInterface_GetMember(
            (void**)markers->rootInterface,
            (VObj*)markers->rootHandle,
            "YouAreHereMarker",
            (char*)&youAreHere,
            t == 8) &&
        (youAreHere.type & 0x8F) == 8 &&
        GFxValue_ObjectInterface_GetDisplayInfo((unsigned long long*)youAreHere.obj, (void*)youAreHere.uval, (char*)&dinfo)) {
        PlayerCharacter* player = (PlayerCharacter*)g_pPlayer;
        float heading = player->data.angle.z;
        TESObjectCELL* extra = player->parentCell;
        if (extra) {
            heading += TESObjectCELL_GetNorthRotation(extra);
        }
        dinfo.flags |= 4;
        dinfo.rot = heading * kFloat_57p29578;
        GFxValue_ObjectInterface_SetDisplayInfo((unsigned long long*)youAreHere.obj, (void*)youAreHere.uval, (char*)&dinfo);
    }
}
