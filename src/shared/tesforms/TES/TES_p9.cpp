// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 9: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/BSPortalGraph.h"
#include "types/BSMultiBoundShape.h"
#include "types/InterfaceStrings.h"
#include "types/BSMultiBound.h"
#include "ref_release.h"
#include "types/TESObjectCELL.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TES.h"
#include "mem_tag_ref_field_new_base.h"
#include "types/TESObjectREFR.h"
#include <stdlib.h>
#include "types/BSMultiBoundNode.h"
#include "types/BGSTerrainManager.h"
#include "types/NiNode.h"
#include "types/TESObjectLAND.h"
#include "types/BSMultiBoundRoom.h"
#include "types/BSPortalGraphEntry.h"
#include "types/ShadowSceneNode.h"
#include "types/NiCamera.h"
#include "types/BSGeometryListCullingProcess.h"
#include "global_names.h"  // global names
struct TESDataHandler;
// Opaque_1401a73e0_g: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401a73e0_g;
namespace {
// Struct_1401a73e0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401a73e0_node {
    void* entry;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a73e0_node) == 0x10, "Struct_1401a73e0_node layout");
}
extern "C" void BGSSaveGameBuffer_SaveFormID_39b00(void*, u64, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(void*, void*, int, int, int);  // 140639f00
extern "C" void BGSSaveGameBuffer_SaveFormID_39a80(void*, u64, int);  // 140639a80
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(void*, unsigned);  // 140639cd0
extern "C" u64* GridCellArray_Get(void*, unsigned, unsigned);  // 140227120
extern "C" char TESDataHandler_IsFormIDCreated(void*, unsigned);  // 1401c3680
extern "C" extern "C" unsigned long long TESObjectCELL_ForEachReference_GatherQueuedRefFunctor(void*, void*);  // 1401acac0
extern "C" void* TESWorldSpace_GetSkyCell(void*);  // 140311640
extern "C" void BSTArrayHeapAllocator_ctor(void*);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void*);  // 140ce0ed0
extern "C" extern TESDataHandler* DAT_14219ded8;
extern "C" extern TES* DAT_1432303b8;
extern "C" extern unsigned DAT_142079eb0;
// temporary array: element table pointer + element count (RAII ctor/dtor are engine calls)
struct TmpArr {
    u64 data;
    u64 pad;
    u32 count;
    u32 pad2[3];
    TmpArr() {
        BSTArrayHeapAllocator_ctor(&data);
        BSTArrayBase_ctor(&count);
    }
    ~TmpArr() {
        BSTArrayBase_dtor_e0ca0(&count);
        BSTArrayHeapAllocator_dtor(&data);
    }
};
namespace {
// Struct_1401a7980_asObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401a7980_asObj {
    unsigned char _pad_0[0x38];
    unsigned char graphHolder[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401a7980_asObj) == 0x40, "Struct_1401a7980_asObj layout");
}
extern "C" void TESObjectCELL_UpdateSoundAttachments(void*);  // 1402c0f80
extern "C" void LoadedAreaBound_Clear(void*);  // 140400d80
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, int);  // 140ce09f0
extern "C" unsigned BSTArrayBase_AddUninitialized(void*, void*, unsigned, int);  // 140ce0a20
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer(void*, void*);  // 14017ebe0
extern "C" char TESObjectREFR_TracksLoadEvents(void*);  // 1402ebc60
extern "C" void BSTEventSource_SendEvent_b50a0(void*, void*);  // 1401b50a0
extern "C" void BSTEventSource_SendEvent_b4e50(void*, void*);  // 1401b4e50
extern "C" void ScriptEventSourceHolder_ctor(void*);  // 1401acfc0
extern "C" void IAnimationGraphManagerHolder_RevertAnimationGraphManager(void*);  // 1405532c0
extern "C" void AIProcess_InitActorAnimPose(u64, void*);  // 1406e7fc0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void dtor_14173f650();
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" extern char vtbl_1417efb40[];
extern "C" extern char vtbl_1417e1408[];
extern "C" extern char DAT_14219fa90[];
extern "C" extern char DAT_14219f460[];
extern "C" extern char DAT_14219f250[];
extern "C" extern int DAT_1421a0590;
extern "C" extern char* DAT_14219e7e8;
extern "C" extern unsigned DAT_14219e7f8;
extern "C" extern int DAT_142077750, DAT_142077768;
// scrap-array allocator functor (two-pointer object handed to the array helpers)
struct AllocFunctor {
    void* vt;
    void* store;
};
// counted reference held while a handle is resolved (release = (old-1)&0x3ff == 0 -> vtbl[1])
struct HandleRef {
    char* p;
    HandleRef() : p(0) {}
    ~HandleRef() {
        if (p) {
            int old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((unsigned)(old - 1) & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)(p + 0x20))->DeleteThis)(p + 0x20);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
static __forceinline void ensureStatics() {
    if (_Init_thread_epoch < BookMenu_InitBook_guard) {
        _Init_thread_header(&BookMenu_InitBook_guard);
        if (BookMenu_InitBook_guard == -1) {
            ScriptEventSourceHolder_ctor(g_ScriptEventSourceHolder);
            atexit(dtor_14173f650);
            _Init_thread_footer(&BookMenu_InitBook_guard);
        }
    }
}
// Opaque_1401a97b0_grp2: an object the code only passes on; src: SHAPE (class not known)
// Opaque_1401a97b0_r: an object the code only passes on; src: SHAPE (class not known)
// Opaque_1401a97b0_rooms: an object the code only passes on; src: SHAPE (class not known)
extern "C" void CopyFrustumWithOriginOffset(void*, void*);  // 140fdc410
extern "C" char BSPortalGraph_IsCompatibleEntry(void*, void*);  // 140fdadb0
extern "C" void BSPortalGraphEntry_SetPortalGraph(void*, void*);  // 140fd9760
extern "C" void BSPortalGraphEntry_SetRoomRoot(void*, void*);  // 140fd9500
extern "C" void ShadowSceneNode_UpdateRoomAndPortalVisibility(void*, void*, void*, void*, u8, int);  // 1415100b0
extern "C" void ShadowSceneNode_UpdateMultiboundVisibility_10c90(void*, void*, float*, void*);  // 141510c90
extern "C" void* TESWorldSpace_GetTerrainManager(void*);  // 14030db20
extern "C" void BGSTerrainManager_RecomputeQuickCullData(void*, void*);  // 140516f50
extern "C" void BGSTerrainManager_UpdateMultiBoundVisibility(void*, void*);  // 140516960
extern "C" void* TESObjectCELL_Get3D(void*);  // 1402be360
extern "C" float TESObjectLAND_GetFadeAmount(void*);  // 1402ad340
extern "C" void sub_1402ad3a0(void*, float);
extern "C" char UI_GetMenuOpen_69530(void*, void*);  // 141169530
extern "C" extern ShadowSceneNode* DAT_1420d68b0;
extern "C" extern void* DAT_14219e5c0;
extern "C" extern char* DAT_1421a05c8;
extern "C" extern float DAT_1420d68d4, DAT_1420d666c, DAT_1420d668c;
typedef char (*AcceptFn)(void*, float*);

// sub_1401a73e0  name: TES::SaveGame  // src: LE_MAP (?SaveGame@TES@@QAEXPAVBGSSaveGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1401a73e0 -- save-game writer for the TES cell state: the keyed counter list (+0x150),
// the grid size, one cell id per grid slot (0 when the cell is not registered), and a list of
// the interior/exterior cell references gathered by sub_1401acac0.
void TES::SaveGame(BGSSaveGameBuffer* ar) {
    SKD_FN(1401a73e0);
    u64 zero = 0;  // src: GUESS (medium) (zero constant used as the empty cell id)
    u32 mark = ar->StartVariableSizedValue();  // src: GUESS (low) (marker returned by the writer, reused as a count slot)
    unsigned written = 0;  // src: GUESS (medium) (count of keyed entries written)
    for (Struct_1401a73e0_node* node = (Struct_1401a73e0_node*)&this->deadCount; node != 0; node = (Struct_1401a73e0_node*)node->next) {  // src: GUESS (medium) (walks the keyed list at +0x150)
        u64* entry = (u64*)node->entry;  // src: GUESS (medium) (keyed entry payload)
        if (entry != 0) {
            BGSSaveGameBuffer_SaveFormID_39b00(ar, entry[0], 0);
            BGSSaveGameBuffer_SaveDataEndian(ar, entry + 1, 2, 2, 0);
            ++written;
        }
    }
    ar->WriteVariableSizedInt(written, mark);
    unsigned gs = uGridsToLoad_General;  // src: GUESS (medium) (grid size, written as a 4-byte value)
    BGSSaveGameBuffer_SaveDataEndian(ar, &gs, 4, 4, 0);
    unsigned x = 0;  // src: GUESS (high) (grid column index)
    unsigned sz = gs;  // src: GUESS (medium) (cached grid size)
    if (gs != 0) {
        do {
            unsigned y = 0;  // src: GUESS (high) (grid row index)
            if (sz != 0) {
                do {
                    u64* slot = GridCellArray_Get(*(void**)((char*)this + 0x78), x, y);
                    TESObjectCELL* c = (TESObjectCELL*)*slot;  // src: GUESS (medium) (cell registered in this grid slot) [retyped c -> TESObjectCELL: GUESS (confidence: medium), read off the code]
                    u64 id = zero;  // src: GUESS (medium) (cell id, or 0 when not registered)
                    if (c != 0 && TESDataHandler_IsFormIDCreated(g_pTESDataHandler, c->formID) != 0)
                        id = c->formID;
                    BGSSaveGameBuffer_SaveFormID_39a80(ar, id, 0);
                    ++y;
                    sz = gs;
                } while (y < gs);
            }
            ++x;
        } while (x < sz);
    }
    TmpArr arr;  // src: GUESS (medium) (temporary list of cell references)
    TESObjectCELL* world = (TESObjectCELL*)*(char**)((char*)g_tes + 0xc0);  // src: GUESS (medium) (world space of the current cell)
    if (world == 0) {
        Opaque_1401a73e0_g* g = (Opaque_1401a73e0_g*)*(char**)((char*)this + 0x78);  // src: GUESS (medium) (grid cell array)
        int ok = 1;  // src: GUESS (medium) (set to 0 on failure to gather a grid cell)
        unsigned n = *(unsigned*)((char*)g + 0x10);  // src: GUESS (medium) (grid count)
        unsigned gx = 0;  // src: GUESS (high) (grid column index)
        if (n != 0) {
            do {
                unsigned gy = 0;  // src: GUESS (high) (grid row index)
                if (n != 0) {
                    do {
                        if (ok != 1) break;
                        u64* slot = GridCellArray_Get(g, gx, gy);
                        char* c = (char*)*slot;  // src: GUESS (medium) (grid cell)
                        if (c != 0 && *(char*)((char*)c + 0x44) == 7) ok = TESObjectCELL_ForEachReference_GatherQueuedRefFunctor(c, &arr);
                        ++gy;
                        n = *(unsigned*)((char*)g + 0x10);
                    } while (gy < n);
                }
                ++gx;
            } while (gx < n);
            if (ok != 1) goto emit;
        }
        if (*(u64*)((char*)this + 0x148) == 0) goto emit;
        world = (TESObjectCELL*)TESWorldSpace_GetSkyCell(*(void**)((char*)this + 0x148));
        if (world == 0 || *(char*)((char*)world + 0x44) != 7) goto emit;
    }
    world->GatherDetachedReferences((u64*)&arr);
emit: {
    unsigned cnt = arr.count;  // src: GUESS (medium) (number of gathered references)
    u64 off = 0;  // src: GUESS (medium) (byte offset into the reference table)
    u64 left = cnt;  // src: GUESS (medium) (references still to write)
    BGSSaveGameBuffer_SaveVariableSizedValue(ar, cnt);
    if (cnt != 0) {
        do {
            BGSSaveGameBuffer_SaveFormID_39b00(ar, *(u64*)(off + arr.data), 0);
            off += 8;
            --left;
        } while (left != 0);
    }
    if (arr.data != 0) {
        BSTArrayHeapAllocator_Deallocate(&arr);
        arr.count = 0;
    }
}
}

// sub_1401a7980  name: TES::FinishLoadGame  // src: LE_MAP (?FinishLoadGame@TES@@QAEXPAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1401a7980 -- TES post-load pass: kick every attached cell (+0xc8 / +0xd0 slot arrays),
// then walk the pending-handle list (DAT_14219e7e8), resolving each handle to a reference,
// registering it in the first/second guarded tables and de-duplicating its parent cell into a
// scrap array that is flushed through DAT_14219f460 at the end.
void TES::FinishLoadGame() {
    SKD_FN(1401a7980);
    TES* self = this;
    int n = g_TES_int;  // src: GUESS (medium) attached-cell count for the +0xc8 array
    if (0 < n) {
        int i = 0;  // src: GUESS (high) loop index
        i64 off = 0;  // src: GUESS (medium) byte offset into the slot array
        do {
            char* c = *(char**)(off + *(i64*)((char*)self + 200));  // src: GUESS (low) attached cell
            if (c != 0 && 5 < *(u8*)((char*)c + 0x44) && *(u8*)((char*)c + 0x44) < 8) {
                TESObjectCELL_UpdateSoundAttachments(c);
                n = g_TES_int;
            }
            ++i;
            off += 8;
        } while (i < n);
    }
    n = g_TES_index;
    if (0 < n) {
        int i = 0;  // src: GUESS (high) loop index
        i64 off = 0;  // src: GUESS (medium) byte offset into the slot array
        do {
            char* c = *(char**)(off + *(i64*)((char*)self + 0xd0));  // src: GUESS (low) attached cell
            if (c != 0 && 5 < *(u8*)((char*)c + 0x44) && *(u8*)((char*)c + 0x44) < 8) {
                TESObjectCELL_UpdateSoundAttachments(c);
                n = g_TES_index;
            }
            ++i;
            off += 8;
        } while (i < n);
    }
    TESObjectCELL* cellW = (TESObjectCELL*)*(void**)((char*)self + 0xc0);  // src: GUESS (medium) cell stored at +0xc0
    TESObjectCELL* cell = cellW;  // src: GUESS (medium) cell to pass on, possibly resolved below
    if (cellW == 0) {
        cell = 0;
        if (*(int*)((char*)self + 0xb0) != 0x7fffffff && *(int*)((char*)self + 0xb4) != 0x7fffffff)
            cell = self->GetGridCellCell(*(int*)((char*)self + 0xb0), *(int*)((char*)self + 0xb4));
    }
    cell->UpdatePhysicsTransforms(cellW, (GridCellArray*)*(void**)((char*)self + 0x78));
    LoadedAreaBound_Clear(*(void**)((char*)self + 0x2b8));

    // scrap array of distinct parent cells: storage, data, capacity, count
    // ONE BSScrapArray (retail rsp0-0x60): the count is its +0x18 field (retail passes rsp0-0x48 = array+0x18 to
    // sub_140ce0970/09f0/0a20/0ca0); it was a separate local
    struct {
        u64 a;
        i64* data;
        int cap;
        int pad;
        u32 count;
        u32 pad1c;
    } aS;  // src: GUESS (high) scrap array
    static_assert(sizeof(aS) == 0x20, "BSScrapArray");
    aS.a = 0;
    aS.data = 0;
    aS.cap = 0;
    u32& aCount = aS.count;  // src: GUESS (high) element count of aS
    BSTArrayBase_ctor(&aCount);
    AllocFunctor fn;  // src: GUESS (high) allocator for the reserve call
    fn.vt = vtbl_1417efb40;
    fn.store = &aS;
    BSTArrayBase_InitialReserve(&aCount, &fn, 0x20, 8);  // reserve 0x20 elements of 8 bytes
    fn.vt = vtbl_1417e1408;

    if (g_TES_BSTArrayBase != 0) {
        unsigned idx = 0;  // src: GUESS (high) handle index
        do {
            HandleRef ref;  // src: GUESS (medium) counted handle resolution
            BSPointerHandleManagerInterface_GetSmartPointer(LoadedQueuedRefArray + (i64)idx * 4, &ref.p);
            TESObjectREFR* r = (TESObjectREFR*)(ref.p);  // src: GUESS (medium) resolved reference
            if (r != 0 && *(u64*)((char*)r + 0x60) != 0 &&
                (long long)r->Get3D2() != 0) {
                if (TESObjectREFR_TracksLoadEvents(r) != 0) {
                    unsigned id = *(unsigned*)((char*)r + 0x14);  // src: GUESS (medium) reference id
                    ensureStatics();
                    struct {
                        unsigned id;
                        char flag;
                    } rec;  // src: GUESS (medium) record for the first table
                    rec.flag = 1;
                    rec.id = id;
                    BSTEventSource_SendEvent_b50a0(g_TES_FinishLoadGame_data_2, &rec);
                }
                i64 parent = *(i64*)((char*)r + 0x60);  // src: GUESS (medium) parent cell to de-duplicate
                int hit = -1;  // src: GUESS (medium) index of parent in aS, or -1
                bool need = (aCount == 0);  // src: GUESS (medium) parent must be appended
                if (aCount != 0) {
                    unsigned k = 0;  // src: GUESS (high) scan index
                    i64* p = aS.data;  // src: GUESS (high) scan pointer
                    do {
                        if (hit != -1) goto have;
                        hit = k;
                        if (*p != parent) hit = -1;
                        ++k;
                        ++p;
                    } while (k < aCount);
                    need = (hit == -1);
                }
                if (need) {
                    AllocFunctor addFunctor;  // src: GUESS (high) allocator for the append call
                    addFunctor.vt = vtbl_1417efb40;
                    addFunctor.store = &aS;
                    unsigned slot = BSTArrayBase_AddUninitialized(&aCount, &addFunctor, aS.cap, 8);  // src: GUESS (medium) new slot index
                    addFunctor.vt = vtbl_1417e1408;
                    if (slot != 0xffffffff) aS.data[slot] = parent;
                }
            have:
                Struct_1401a7980_asObj* asObj = 0;  // src: GUESS (medium) reference if its type tag is '>'
                if (*(char*)((char*)r + 0x1a) == '>') asObj = (Struct_1401a7980_asObj*)r;
                if (asObj != 0 && *(u64*)((char*)asObj + 0xf8) != 0) {
                    IAnimationGraphManagerHolder_RevertAnimationGraphManager(&asObj->graphHolder);
                    AIProcess_InitActorAnimPose(*(u64*)((char*)asObj + 0xf8), asObj);
                }
            }
            ++idx;
        } while (idx < g_TES_BSTArrayBase);
    }
    if (aCount != 0) {
        unsigned k = 0;  // src: GUESS (high) flush index
        do {
            ensureStatics();
            i64 item = aS.data[k];  // src: GUESS (medium) parent cell being flushed
            BSTEventSource_SendEvent_b4e50(g_TES_FinishLoadGame_data, &item);
            ++k;
        } while (k < aCount);
    }
    if (LoadedQueuedRefArray != 0) {
        BSTArrayHeapAllocator_Deallocate(&LoadedQueuedRefArray);
        g_TES_BSTArrayBase = 0;
    }
    if (aS.data != 0) {
        BSScrapArrayAllocator_Deallocate(&aS);
        aCount = 0;
    }
    BSTArrayBase_dtor_e0ca0(&aCount);
}

namespace {

struct RoomPointer {  // NiPointer<BSMultiBoundRoom>
    BSMultiBoundRoom* room = nullptr;
    __forceinline void Set(BSMultiBoundRoom* it) {
        room = it;
        if (it) _InterlockedIncrement((volatile long*)&((NiRefObject*)it)->_refCount);
    }
    __forceinline void Clear() {
        BSMultiBoundRoom* const old = room;
        room = nullptr;
        if (old) refs::Release((NiRefObject*)old);
    }
    __forceinline ~RoomPointer() { Clear(); }
};

struct View {  // what is asked for the camera
    ShadowSceneNode* scene;
    BSGeometryListCullingProcess* culling;
    clib::NiPoint3 place;

    __forceinline void Show(BSMultiBoundRoom* room, bool isFirst) const {
        ShadowSceneNode_UpdateRoomAndPortalVisibility(scene, room, culling, &culling->planes, isFirst, 0);
    }
    __forceinline void Look(BSMultiBoundNode* node) const {
        node->multiBound->data->cullResult = 0;  // not known
        ShadowSceneNode_UpdateMultiboundVisibility_10c90(scene, node, const_cast<float*>(&place.x), culling);
    }
};

// In which room is the camera? What can be seen from there through its doors is shown. A camera between two rooms may be in several.
__forceinline void FindRoom(const View& view, const NiCamera* camera) {
    BSPortalGraphEntry* const& visible = view.culling->portalGraphEntry;
    BSPortalGraph* const& graph = view.scene->portalGraph;
    visible->ClearVisibility();
    visible->ResetRoomAccumList();
    RoomPointer room;
    if (visible->multiBoundRoomRoot) room.Set(visible->multiBoundRoomRoot);

    const float distance = camera->viewFrustum.fNear;  // the middle of the nearest plane counts
    const auto& axes = camera->world.rotate.entry;
    const clib::NiPoint3& place = camera->world.translate;
    float eye[3];
    eye[2] = distance * axes[2][0] + place.z;
    eye[1] = distance * axes[1][0] + place.y;
    eye[0] = distance * axes[0][0] + place.x;

    if (!BSPortalGraph_IsCompatibleEntry(graph, visible) || graph->rooms.size == 0) {
        room.Clear();
        BSPortalGraphEntry_SetPortalGraph(visible, graph);
        visible->cellId = graph->cellID;
    }
    if (room.room) {
        if (room.room->QPointWithin(eye))
            view.Show(room.room, true);
        else
            room.Clear();
    }
    if (!room.room) {
        bool isFirst = true;
        const auto& rooms = graph->rooms;
        for (unsigned i = 0; i < rooms.size; ++i) {
            BSMultiBoundRoom* const other = ((BSMultiBoundRoom* const*)rooms.data)[i];
            if (!other || !other->QPointWithin(eye)) continue;
            view.Show(other, isFirst);
            if (room.room) continue;
            room.Set(other);
            isFirst = false;
        }
        if (!room.room) view.Show(nullptr, isFirst);
    }
    BSPortalGraphEntry_SetRoomRoot(visible, room.room);
}

// What the node of a cell has below it.
enum CellPart : unsigned { kLand = 2,
                           kMultiBounds = 7 };  // src: GUESS (medium)
__forceinline NiNode* PartOf(TESObjectCELL* cell, CellPart part) {
    NiNode* const node = (NiNode*)TESObjectCELL_Get3D(cell);
    return node && node->children.size > part ? (NiNode*)((NiAVObject**)node->children.data)[part] : nullptr;
}
template <class Visit>
__forceinline void ForEachChild(NiNode* node, Visit visit) {
    for (unsigned i = 0; i < node->children.freeIdx; ++i)
        if (BSMultiBoundNode* const child = ((BSMultiBoundNode**)node->children.data)[i]) visit(child);
}

// New land appears bit by bit, but at once behind the loading screen.
__forceinline void FadeIn(TESObjectLAND* land) {
    const float kVisible = 1.0f;
    const float now = TESObjectLAND_GetFadeAmount(land);
    if (!(now < kVisible)) return;
    float next = kVisible;
    InterfaceStrings* const names = (InterfaceStrings*)g_pInterfaceStrings;
    if (!UI_GetMenuOpen_69530(UI_pInstance, &names->faderMenu) && !UI_GetMenuOpen_69530(UI_pInstance, &names->loadingMenu)) {
        const float ofThisFrame = g_BSFadeNode_UpdateFadeAmount_float_2 / BSFadeNode_fFadeInTime;  // the frame's time and the time that it takes; src: GUESS (medium)
        const float step = g_BSFadeNode_UpdateFadeAmount_float <= ofThisFrame ? g_BSFadeNode_UpdateFadeAmount_float : ofThisFrame;
        next = step + now;
        if (kVisible <= next) next = kVisible;
    }
    sub_1402ad3a0(land, next);
}

__forceinline void LookAtCell(const View& view, TESObjectCELL* cell) {
    if (NiNode* const bounds = PartOf(cell, kMultiBounds))
        ForEachChild(bounds, [&](BSMultiBoundNode* node) {
            node->UpdateWorldBound();
            view.Look(node);
        });
    ForEachChild(PartOf(cell, kLand), [&](BSMultiBoundNode* node) { view.Look(node); });
    if (TESObjectLAND* const land = (TESObjectLAND*)cell->GetLand()) FadeIn(land);
}

}  // namespace

// sub_1401a97b0  name: TES::UpdateMultiBoundVisibility  // src: FO4_PDB (order: between 1401a8650 and 1401aabb0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1563, here 1591)
// Before a picture is drawn: finds out which rooms and which larger parts of the loaded cells the camera sees, so that the others are left out at once.
// locals: src: GUESS (confidence: high) (named from their use)
void TES::UpdateMultiBoundVisibility(BSGeometryListCullingProcess* culling /* src: GUESS (high) */) {
    SKD_FN(1401a97b0);
    NiCamera* const camera = culling->camera;
    CopyFrustumWithOriginOffset(&culling->planes, &camera->world.translate);
    const View view = {g_pMainShadowSceneNode, culling, camera->world.translate};
    if (view.scene->portalGraph) FindRoom(view, camera);

    if (this->interiorCell && !this->forceUpdateMultiBoundExterior) {
        if (NiNode* const bounds = PartOf(this->interiorCell, kMultiBounds))
            ForEachChild(bounds, [&](BSMultiBoundNode* node) {
                if (!node->GetMultiBoundRoom()) view.Look(node);
            });
        return;
    }
    if (this->worldSpace) {
        if (void* const terrain = TESWorldSpace_GetTerrainManager(this->worldSpace)) {
            BGSTerrainManager_RecomputeQuickCullData(terrain, camera);
            BGSTerrainManager_UpdateMultiBoundVisibility(terrain, camera);
        }
    }
    for (unsigned x = 0; x < uGridsToLoad_General; ++x)
        for (unsigned y = 0; y < uGridsToLoad_General; ++y)
            if (TESObjectCELL* const cell = *(TESObjectCELL**)GridCellArray_Get(this->gridCells, x, y)) LookAtCell(view, cell);
}
