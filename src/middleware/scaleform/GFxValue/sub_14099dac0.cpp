// name: MapMenu::RefreshMarkers  // src: LE_MAP (?RefreshMarkers@MapMenu@@IAEXXZ, matched by unique string "WorldMap.YouAreHereMarker")
// sub_14099dac0: MapMenu marker projection, selection, and YouAreHereMarker update
#include "types/Struct_140994c20.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/MapMenu.h"
#include "types/_nested.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14099dac0_markersBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14099dac0_markersBase_el {
    unsigned char unk00[0x38];  // 00
};
}

namespace {
// Struct_14099dac0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099dac0_p {
    unsigned char _pad_0[0x118];
    void* cameraNode;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099dac0_p) == 0x120, "Struct_14099dac0_p layout");
}

namespace {
// Struct_14099dac0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099dac0_a1 {
    unsigned char _pad_0[0x30585];
    unsigned char isShowingMarkers;             // 30585  src: GUESS (low)
    unsigned char showAllMarkers;             // 30586  src: GUESS (low)
    unsigned char _pad_30587[0x8];
    unsigned char showLocalMapButton;  // 3058F  src: GUESS (low)
};
static_assert(sizeof(Struct_14099dac0_a1) == 0x30590, "Struct_14099dac0_a1 layout");
}

namespace {
// Struct_14099dac0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099dac0_DAT_143230778 {
    unsigned char _pad_0[0x638];
    void* worldSpace;  // 638  src: GUESS (medium)
};
static_assert(sizeof(Struct_14099dac0_DAT_143230778) == 0x640, "Struct_14099dac0_DAT_143230778 layout");
}

namespace {
// Struct_14099dac0_ref: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099dac0_ref {
    unsigned char _pad_0[0x20];
    unsigned char refCounted[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14099dac0_ref) == 0x28, "Struct_14099dac0_ref layout");
}

namespace {
// Struct_14099dac0_player: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14099dac0_player {
    unsigned char _pad_0[0x50];
    float zRotation;                        // 50  src: GUESS (medium)
    float x;                        // 54  src: GUESS (medium)
    float y;                        // 58  src: GUESS (medium)
    float z;                        // 5C  src: GUESS (medium)
    unsigned char _pad_60[0x5D8];
    char* pCell;  // 638  src: GUESS (low)
};
static_assert(sizeof(Struct_14099dac0_player) == 0x640, "Struct_14099dac0_player layout");
}

// MapMenuMarker in sub_14099dac0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

struct VObj;
struct Provider;

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" bool TESObjectREFR_GetInterior(char* s);  // 1402f3da0
extern "C" unsigned long long TESWorldSpace_GetParentWorldSimple(char* a);  // 14030e090
extern "C" bool TESWorldSpace_GetHideMapMarkers(void* self);  // 14030e100
extern "C" void TESWorldSpace_AdjustMapMarkerCoord(void* self, float* point, bool inverse);  // 14030e1b0
extern "C" bool TESCamera_GetCameraRoot(char* self, void** aspRoot);  // 140558e10
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" bool Actor_IsOnFlyingMount(void* self, void* p);  // 1406abb10
extern "C" void BSTArray_GFxValue_Resize(void* arrayBase, unsigned want);  // 14093ce70
extern "C" void LocalMapMenu_GetPinMarkerExtents(float* a1, float* a2, float* a3, float* a4);  // 1409946a0
extern "C" void MapMarker_SetMarkerDescription(void* a1, void* a2, int a3, void* movieView);  // 140999d20
extern "C" unsigned MapMenuMarker_GetFrame(char* self);  // 14099a3b0
extern "C" char IsMarkerOfActiveQuest(char* marker, char* markers);  // 14099a4f0
extern "C" char GFxValue_ObjectInterface_GetDisplayInfo(unsigned long long* self, void* pdata, char* pinfo);  // 140cf5500
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" void GFxValue_ObjectInterface_SetDisplayInfo(unsigned long long* self, void* pdata, char* info);  // 140cf7330
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" unsigned long long NiCamera_WorldPtToScreenPtNoClip(long long self, float* worldPoint, float* screenX, float* screenY, float* depth, float minAbsW);  // 140ef0fb0
extern "C" void FxValue_AssignAndInvokeCall(void* ctx, void* val, Provider* prov, void* unused);  // 14117a9d0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" float atan2f_a996c(float y, float x);  // 1415a996c: CRT atan2f

extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417f6ba8;
extern "C" float DAT_14182480c;
extern "C" float DAT_141829404;
extern "C" char vtbl_14196f398[];
extern "C" char vtbl_14196f560[];
extern "C" char vtbl_14196f5d8[];
extern "C" float DAT_141985d68;
extern "C" double DAT_141987510;
extern "C" float DAT_141987518;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_1420bc4b8;
extern "C" char* DAT_143210e38;
extern "C" char* DAT_143230778;
extern "C" int DAT_1433363c4;
extern "C" int DAT_1433363c8;

namespace {

struct GFxVal {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        double d;
        uint64_t u;
        bool b;
    };
};

struct FxArgs0 {
    void* vtbl;
    GFxVal vals[1];
    uint32_t idx;
    uint32_t pad;
};

struct FxArgs1 {
    void* vtbl;
    GFxVal vals[2];
    uint32_t idx;
    uint32_t pad;
};

struct DisplayInfo {
    char pad00[0x10];
    double rot;
    char pad18[0x48];
    char mat1[0x40];
    char mat2[0x40];
    uint16_t flags;
};

struct RefGuard {
    volatile long* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p && _InterlockedExchangeAdd(p + 2, -1) == 1) {
            (*(void (**)(volatile long*))(*(uint64_t*)p + 8))(p);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14099dac0(MapMenu* menu /* src: GUESS (medium) */) {
    if (!menu->uiMovie)
        return;

    RefGuard camGuard;
    char* camHolder = (char*)&menu->camera;
    TESCamera_GetCameraRoot(camHolder, (void**)&camGuard.p);
    long long camNode = *(long long*)((Struct_14099dac0_p*)camGuard.p)->cameraNode;

    Struct_140994c20* cursor = (Struct_140994c20*)g_UIManager_ctor_pMenuCursorState;
    float normY = cursor->unk08 / (float)g_BSGraphics_Renderer_Init_07b70_int_34;
    float normX = cursor->unk04 / (float)g_BSGraphics_Renderer_Init_07b70_int_33;

    int selectedIdx = -1;
    float bestDistSq = kFloat_Max;
    bool unkFlag = Actor_IsOnFlyingMount(g_pPlayer, nullptr);
    const uint32_t typeNum = 3;
    float eps = kFloat_1em5;
    float one = kFloat_1_copy10;
    float radToDeg = kFloat_57p29578;

    if (*(uint8_t*)&menu->controlsReady) {
        float bMax[2];
        float bMin[2];
        float cMax[2];
        float cMin[2];
        LocalMapMenu_GetPinMarkerExtents(bMax, bMin, cMax, cMin);

        uint32_t count = menu->mapMarkers.size;
        GFxVal** arrPtr = (GFxVal**)&menu->markerData;
        BSTArray_GFxValue_Resize(arrPtr, count * 4);

        uint32_t i = 0;
        if (count > 0) {
            char** markersBase = (char**)&menu->mapMarkers;
            float off270 = DAT_141985d68;
            do {
                clib::MapMenuMarker* entry = (clib::MapMenuMarker*)&((Struct_14099dac0_markersBase_el*)(*markersBase))[(size_t)i];
                unsigned handle = entry->ref;
                TESObjectREFR* ref = nullptr;
                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, (char**)&ref);
                if (ref) {
                    float pos[4];
                    pos[0] = ref->data.location.x;
                    pos[1] = ref->data.location.y;
                    pos[2] = ref->data.location.z;
                    void* cell = ref->GetWorldSpace();
                    if (cell) {
                        void* cell2 = ref->GetWorldSpace();
                        TESWorldSpace_AdjustMapMarkerCoord(cell2, pos, false);
                    }
                    float screenX, screenY, screenZ;
                    NiCamera_WorldPtToScreenPtNoClip(camNode, pos, &screenX, &screenY, &screenZ, eps);
                    screenY = one - screenY;

                    bool visible = false;
                    if (((Struct_14099dac0_a1*)menu)->isShowingMarkers && IsMarkerOfActiveQuest((char*)entry, (char*)&menu->mapMarkers) && (entry->type == 1 || (screenX >= 0.0f && screenX <= one && screenY >= 0.0f && screenY <= one && screenZ >= 0.0f)) && (entry->door != 0 || ((Struct_14099dac0_a1*)menu)->showAllMarkers != 0) && (!cell || !TESWorldSpace_GetHideMapMarkers(cell))) {
                        visible = true;
                        if (unkFlag && entry->type == 0) {
                            unsigned h2 = entry->ref;
                            if (!((PlayerCharacter*)g_pPlayer)->GetCanTravelToDestByFlyingMount(&h2))
                                visible = false;
                        }
                    }

                    if (MapMenuMarker_GetFrame((char*)entry) == 0x42) {
                        void* testCell = cell ? cell : ((Struct_14099dac0_DAT_143230778*)g_pPlayer)->worldSpace;
                        if (testCell)
                            ((Struct_14099dac0_a1*)menu)->showLocalMapButton = !TESWorldSpace_GetHideMapMarkers(testCell);
                        else
                            ((Struct_14099dac0_a1*)menu)->showLocalMapButton = 1;
                    }

                    float curY = screenY;
                    float curX = screenX;
                    if (visible) {
                        float dx = curX - normX;
                        float dy = curY - normY;
                        float distSq = dy * dy + dx * dx;
                        if (distSq <= bestDistSq && distSq < fMaxMarkerSelectionDist_MapMenu) {
                            bestDistSq = distSq;
                            selectedIdx = i;
                        }
                    }

                    float angle = 0.0f;
                    if (entry->type == 1) {
                        if (curX < bMin[0] || curX > bMax[0] || curY < bMin[1] || curY > bMax[1]) {
                            float origX = curX;
                            float origY = curY;
                            if (origX > cMax[0]) {
                                screenX = cMax[0];
                                curX = cMax[0];
                            } else if (origX < cMin[0]) {
                                screenX = cMin[0];
                                curX = cMin[0];
                            }
                            if (origY > cMax[1]) {
                                screenY = cMax[1];
                                curY = cMax[1];
                            } else if (origY < cMin[1]) {
                                screenY = cMin[1];
                                curY = cMin[1];
                            }
                            angle = atan2f_a996c(origY - curY, origX - curX) * radToDeg + off270;
                        }
                    }

                    uint32_t baseIdx = i * 4;
                    GFxVal* visibleVal = *arrPtr + baseIdx;
                    if (visibleVal->type & 0x40) {
                        GFxValue_ObjectInterface_ObjectRelease(visibleVal->obj, (char*)visibleVal, (int*)visibleVal->u);
                        visibleVal->obj = nullptr;
                    }
                    visibleVal->type = 2;
                    visibleVal->b = visible;

                    GFxVal* xVal = *arrPtr + (baseIdx + 1);
                    double dxVal = screenX;
                    if (xVal->type & 0x40) {
                        GFxValue_ObjectInterface_ObjectRelease(xVal->obj, (char*)xVal, (int*)xVal->u);
                        xVal->obj = nullptr;
                    }
                    xVal->type = typeNum;
                    xVal->d = dxVal;

                    GFxVal* yVal = *arrPtr + (baseIdx + 2);
                    double dyVal = screenY;
                    if (yVal->type & 0x40) {
                        GFxValue_ObjectInterface_ObjectRelease(yVal->obj, (char*)yVal, (int*)yVal->u);
                        yVal->obj = nullptr;
                    }
                    yVal->type = typeNum;
                    yVal->d = dyVal;

                    GFxVal* angleVal = *arrPtr + (baseIdx + 3);
                    if (angleVal->type & 0x40) {
                        GFxValue_ObjectInterface_ObjectRelease(angleVal->obj, (char*)angleVal, (int*)angleVal->u);
                        angleVal->obj = nullptr;
                    }
                    angleVal->d = angle;
                    angleVal->type = typeNum;
                } else {
                    uint32_t baseIdx = i * 4;
                    GFxVal* visibleVal = *arrPtr + baseIdx;
                    if (visibleVal->type & 0x40) {
                        GFxValue_ObjectInterface_ObjectRelease(visibleVal->obj, (char*)visibleVal, (int*)visibleVal->u);
                        visibleVal->obj = nullptr;
                    }
                    visibleVal->type = 2;
                    visibleVal->b = false;

                    GFxVal* xVal = *arrPtr + (baseIdx + 1);
                    if (xVal->type & 0x40) {
                        GFxValue_ObjectInterface_ObjectRelease(xVal->obj, (char*)xVal, (int*)xVal->u);
                        xVal->obj = nullptr;
                    }
                    xVal->type = typeNum;
                    xVal->u = 0xBFF0000000000000ULL;

                    GFxVal* yVal = *arrPtr + (baseIdx + 2);
                    if (yVal->type & 0x40) {
                        GFxValue_ObjectInterface_ObjectRelease(yVal->obj, (char*)yVal, (int*)yVal->u);
                        yVal->obj = nullptr;
                    }
                    yVal->u = 0xBFF0000000000000ULL;
                    yVal->type = typeNum;
                }

                if (ref) {
                    volatile long* rc = (volatile long*)((Struct_14099dac0_ref*)ref)->refCounted;
                    if (((_InterlockedExchangeAdd(rc + 2, -1) - 1) & 0x3ff) == 0) {
                        (*(void (**)(volatile long*))(*(uint64_t*)rc + 8))(rc);
                    }
                }
                ++i;
            } while (i < menu->mapMarkers.size);
        }
    }

    if (menu->markerData.size != 0) {
        FxArgs0 args0;
        args0.vtbl = vtbl_14196f560;
        EHVectorConstructorIterator(args0.vals, 0x18, 1, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        args0.idx = 1;

        FxArgs1 args1;
        args1.vtbl = vtbl_14196f5d8;
        EHVectorConstructorIterator(args1.vals, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        args1.idx = 1;

        void* movie = menu->uiMovie;
        (*(void (**)(void*, uint32_t, const char*, uint64_t, void*, uint32_t, uint32_t))(*(uint64_t*)movie + 0x90))(
            movie, 5, "WorldMap.MarkerData", 0, menu->markerData.data, menu->markerData.size, 0);

        FxValue_AssignAndInvokeCall(menu->uiMovie, "RefreshMarkers", (Provider*)&args0, nullptr);

        GFxVal tmpVal;
        tmpVal.obj = nullptr;
        tmpVal.type = 3;
        tmpVal.d = selectedIdx;

        uint32_t curIdx = args1.idx;
        if (curIdx <= 1) {
            GFxVal* dst = &args1.vals[curIdx];
            args1.idx = curIdx + 1;
            if (dst != &tmpVal) {
                if (dst->type & 0x40) {
                    GFxValue_ObjectInterface_ObjectRelease(dst->obj, (char*)dst, (int*)dst->u);
                    dst->obj = nullptr;
                }
                dst->type = tmpVal.type;
                dst->u = tmpVal.u;
                if (tmpVal.type & 0x40) {
                    dst->obj = tmpVal.obj;
                    GFxValue_ObjectInterface_ObjectAddRef(tmpVal.obj, (char*)dst, (int*)tmpVal.u);
                }
            }
        }
        if (tmpVal.type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(tmpVal.obj, (char*)&tmpVal, (int*)tmpVal.u);
        }

        FxValue_AssignAndInvokeCall(menu->uiMovie, "SetSelectedMarker", (Provider*)&args1, nullptr);

        CRT_EHVectorDestructorIterator(args1.vals, 0x18, 2, (void (*)(void*))GFxValue_Release);
        args1.vtbl = vtbl_14196f398;
        CRT_EHVectorDestructorIterator(args0.vals, 0x18, 1, (void (*)(void*))GFxValue_Release);
    }

    if (selectedIdx != menu->selectedMarker) {
        menu->selectedMarker = selectedIdx;
        GFxVal descObj;
        descObj.obj = nullptr;
        descObj.type = 0;
        if (selectedIdx >= 0) {
            bool isObj = (menu->mapMovie.type & 0x8f) == 8;
            if (GFxValue_ObjectInterface_GetMember((void**)menu->mapMovie.objectInterface, (VObj*)menu->mapMovie.value, "MarkerDescriptionObj", (char*)&descObj, isObj)) {
                MapMarker_SetMarkerDescription(&descObj, &menu->mapMarkers, menu->selectedMarker, menu->uiMovie);
            }
        }
        if (descObj.type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(descObj.obj, (char*)&descObj, (int*)descObj.u);
        }
    }

    GFxVal youAreHere;
    youAreHere.obj = nullptr;
    youAreHere.type = 0;
    void* movie = menu->uiMovie;
    if ((*(bool (**)(void*, GFxVal*, const char*))(*(uint64_t*)movie + 0x88))(movie, &youAreHere, "WorldMap.YouAreHereMarker")) {
        if ((youAreHere.type & 0x8f) == 8) {
            DisplayInfo dinfo;
            NiMatrix4_SetIdentity(dinfo.mat1);
            NiMatrix4_SetIdentity(dinfo.mat2);
            dinfo.flags = 0;
            if (GFxValue_ObjectInterface_GetDisplayInfo((unsigned long long*)youAreHere.obj, (void*)youAreHere.u, (char*)&dinfo)) {
                bool useDefaultRot = false;
                if (TESObjectREFR_GetInterior(g_pPlayer)) {
                    useDefaultRot = true;
                } else {
                    Struct_14099dac0_player* player = (Struct_14099dac0_player*)g_pPlayer;
                    char* pCell = player->pCell;
                    if (pCell && TESWorldSpace_GetParentWorldSimple(pCell) != 0) {
                        useDefaultRot = true;
                    }
                }

                if (useDefaultRot) {
                    dinfo.flags |= 4;
                    dinfo.rot = kDouble_180;
                } else {
                    Struct_14099dac0_player* player = (Struct_14099dac0_player*)g_pPlayer;
                    __m128 sc = sincosf_a8050(DAT_141987518 - player->zRotation);
                    float scale = kFloat_10000;
                    float pt[3];
                    pt[0] = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1)) * scale + player->x;
                    pt[1] = _mm_cvtss_f32(sc) * scale + player->y;
                    pt[2] = player->z;

                    float sx = 0.0f;
                    float sy = 0.0f;
                    float sz = 0.0f;
                    RefGuard camGuard2;
                    TESCamera_GetCameraRoot(camHolder, (void**)&camGuard2.p);
                    long long camNode2 = *(long long*)((Struct_14099dac0_p*)camGuard2.p)->cameraNode;
                    NiCamera_WorldPtToScreenPtNoClip(camNode2, pt, &sx, &sy, &sz, eps);

                    pt[0] = sx;
                    pt[1] = sy;
                    pt[2] = 0.0f;
                    NiCamera_WorldPtToScreenPtNoClip(camNode2, (float*)&((PlayerCharacter*)g_pPlayer)->data.location.x, &sx, &sy, &sz, eps);

                    float dy = pt[1] - sy;
                    float dx = pt[0] - sx;
                    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(dx * dx + dy * dy)));
                    float nx = 0.0f;
                    float ny = 0.0f;
                    if (len > kFloat_1em6_copy2) {
                        float invLen = one / len;
                        nx = invLen * dx;
                        ny = invLen * dy;
                    }
                    float rotDeg = atan2f_a996c(nx, ny) * radToDeg;
                    dinfo.flags |= 4;
                    dinfo.rot = rotDeg;
                }
                GFxValue_ObjectInterface_SetDisplayInfo((unsigned long long*)youAreHere.obj, (void*)youAreHere.u, (char*)&dinfo);
            }
        }
    }

    if (youAreHere.type & 0x40) {
        GFxValue_ObjectInterface_ObjectRelease(youAreHere.obj, (char*)&youAreHere, (int*)youAreHere.u);
        youAreHere.obj = nullptr;
    }
}
