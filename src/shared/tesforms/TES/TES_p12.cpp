// TES: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TES.h
// Part 12: methods whose helper headers / declarations cannot share a translation unit with TES.cpp.
#include "types/TES.h"
#include "types/NiRefObject.h"
#include "types/QueuedFile.h"
#include "mem_tag_ref_field_new_base.h"
#include "types/QueuedReference.h"
#include "types/BSQueuedResourceCollectionBase.h"
#include "polymorphic_object.h"
#include "ref_release.h"
#include "global_names.h"  // global names
extern "C" extern "C" QueuedFile* QueuedFile_ctor(QueuedFile*, int, QueuedReference*);  // 140fc7900
extern "C" void* BSQueuedResourceCollectionBase_ctor_c8380(void*, int, void*);
extern "C" void BSTArrayBase_ctor(void*);
extern "C" void BSModelDB_QueuedHandles_AddRequest(void*, void*, void*);  // (self, path, queue descriptor)
extern "C" void QueuedFile_QueueMe(void*);
extern "C" int BSTextureDB_Demand(char*, RefObj**, int, int, int, int, int);
extern "C" int crt_sprintf_s_18990(char*, u64, const char*, ...);  // sprintf_s
extern "C" void __cdecl _Init_thread_header(int*);
extern "C" void __cdecl _Init_thread_footer(int*);
extern "C" extern __declspec(thread) int _Init_thread_epoch;
extern "C" extern int DAT_14219f200;
extern "C" extern void* DAT_14219f1f0[2];
extern "C" extern void* PTR_s_Effects_BloodSpray_nif_1420a66b0;
extern "C" extern void* PTR_s_Effects_waterSplash_NIF_1420a94e8;
extern "C" extern char* PTR_s_Effects_blooddecal_dds_1420a66f8;
extern "C" extern char str_1417f41d8[];
extern "C" extern char str_1417f41e4[];
extern "C" extern char str_1417f41f0[];
extern "C" extern char vtbl_1417e2c48[];
extern "C" extern char vtbl_1417e2ce8[];
extern "C" extern char vtbl_1417e2dc8[];
extern "C" extern char vtbl_1417e2e68[];
static __forceinline void relVt1(RefObj* p) {
    if (_InterlockedExchangeAdd(&p->rc, -1) == 1) ((void (*)(RefObj*))((const NiRefObject_vtbl*)p->vtbl)->DeleteThis)(p);  // class: GUESS (confidence: medium) (read, not recorded)
}
static __forceinline void relVt0(RefObj* p) {
    if (_InterlockedExchangeAdd(&p->rc, -1) == 1) ((PolymorphicObject*)p)->DeletingDtor(1);
}
extern "C" void sub_140423c60();
extern "C" void sub_140435b90();
extern "C" void sub_140438d60();
extern "C" void* sub_1403b8390(void* settings);
extern "C" void sub_14025beb0();
extern "C" void sub_14024c4c0();
extern "C" void sub_1405106b0();
extern "C" void InitGlobalRegistry();
extern "C" void sub_14050a8b0();
extern "C" void EmptyFunction_ce9b0();
extern "C" void CELLJobs_Init();
extern "C" void* BSFixedString_ctor_b0f90(void* string, const char* text);
extern "C" void BSFixedString_Release(void* string);
extern "C" void CreateTaskGroup(void* queue, void* name, char unk2, unsigned threadMask, int unk4, int unk5, unsigned unk6, bool unk7, void* unk8, bool unk9);
extern "C" void BSFile_Release(void* queue);
extern "C" void operator_delete_sized(void* block, size_t size);
extern "C" void* DAT_1421a05f0;
extern "C" char DAT_1421a2780[];
extern "C" void* DAT_14219e7d8;
extern "C" void* DAT_14219e7e0;
extern "C" unsigned DAT_1420776f0, DAT_1420776d8;
extern "C" unsigned DAT_142077720, DAT_142077708;
// and of the second
namespace {

struct FixedString {
    char data[16];
    FixedString(const char* text) { BSFixedString_ctor_b0f90(data, text); }
    ~FixedString() { BSFixedString_Release(data); }
};

struct TaskQueue {
    void* unk0;

    static void* operator new(size_t size) noexcept { return MMAlloc(size); }
    static void operator delete(void*) {}
    TaskQueue(const FixedString& name, unsigned threadMask, unsigned unk6) {
        CreateTaskGroup(this, (void*)name.data, 0x87, threadMask, 0x400, 0x400, unk6, false, nullptr, false);
    }
};

}
// namespace
static __forceinline void Replace(void*& current, TaskQueue* queue) {
    void* previous = current;
    current = queue;
    if (previous) {
        BSFile_Release(previous);
        operator_delete_sized(previous, sizeof(TaskQueue));
    }
}
static __forceinline void InitFaceGen() {
    sub_140423c60();  // arrays of the face animations
    sub_140435b90();
    sub_140438d60();  // names
}
static __forceinline void InitNames() {
    sub_14025beb0();
    sub_14024c4c0();
}
static __forceinline void InitTables() {
    sub_1405106b0();
    InitGlobalRegistry();
    sub_14050a8b0();
}

namespace {
// Struct_1401a8650_newColl: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401a8650_newColl {
    unsigned char _pad_0[0x58];
    unsigned int unk58;  // 58
};
static_assert(sizeof(Struct_1401a8650_newColl) == 0x5C, "Struct_1401a8650_newColl layout");
}

// sub_1401a8650  name: TES::LoadEffectModels  // src: GUESS (confidence: medium) (lazily fills TES+0x178 with effect collection, loads blood spray/water splash nifs and blood decal t)
// sub_1401a8650 -- lazily create the TES effect-model collection (TES+0x178) and queue the two
// effect nifs (blood spray / water splash) into a TESQueuedHandles collection; then, if the
// blood-decal texture path is set, build "<root>\Textures\<path>" and load it into TES+0x168.
void TES::LoadEffectModels() {
    SKD_FN(1401a8650);
    if ((u64)this->preloadedDefaultModels != 0) return;
    TagScope tag(0x5f);
    if (_Init_thread_epoch < TES_LoadEffectModels_guard) {
        _Init_thread_header(&TES_LoadEffectModels_guard);
        if (TES_LoadEffectModels_guard == -1) {
            TES_PreloadDefaultModels_pnamesA[0] = PTR_s_Effects_BloodSpray_nif_1420a66b0;
            TES_PreloadDefaultModels_pnamesA[1] = PTR_s_Effects_waterSplash_NIF_1420a94e8;
            _Init_thread_footer(&TES_LoadEffectModels_guard);
        }
    }
    QueuedFile* mem = (QueuedFile*)MMAlloc(0x38);  // src: GUESS (medium) raw allocation for the handle set
    RefObj* handles = 0;  // src: GUESS (medium) TESQueuedHandles set
    if (mem) handles = (RefObj*)QueuedFile_ctor(mem, 5, 0);
    RefObj* curHandles = (RefObj*)this->preloadedDefaultModels;  // src: GUESS (medium) previous TES+0x178 value
    if (curHandles != handles) {
        if (handles) _InterlockedIncrement(&handles->rc);
        this->preloadedDefaultModels = handles;
        if (curHandles) relVt0(curHandles);
    }
    QueuedFile* owner = (QueuedFile*)(this->preloadedDefaultModels);  // src: GUESS (medium) owner passed to the effect ctor
    // queue descriptor for both nifs (rsp+0x40 in retail): {0, 3, 0x01010001} -- was not passed at all, so
    // sub_14020ca20 read through a garbage third argument (the New Game / coc crash at address 1)
    struct {
        int a, b;
        unsigned flags;
    } desc = {0, 3, 0x1010001};
    RefObj* effectColl = 0;  // src: GUESS (medium) effect-model collection
    void** nifPath = TES_PreloadDefaultModels_pnamesA;  // src: GUESS (high) walks the two nif path slots
    i64 remaining = 2;  // src: GUESS (high) loop count of two nifs
    do {
        if (effectColl == 0) {
            Struct_1401a8650_newColl* newColl = (Struct_1401a8650_newColl*)MMAlloc(0x88);  // src: GUESS (medium) new effect collection object
            if (newColl) {
                BSQueuedResourceCollectionBase_ctor_c8380(newColl, 5, owner);
                ((u64*)newColl)[0] = (u64)vtbl_1417e2c48;
                *(u64*)&static_cast<BSResource__IEntryDB__PostFlushNotify&>(*(BSQueuedResourceCollectionBase*)newColl) = (u64)vtbl_1417e2ce8;
                newColl->unk58 = 0x80000000;
                BSTArrayBase_ctor((u64*)newColl + 0x10);
                ((u64*)newColl)[0] = (u64)vtbl_1417e2dc8;
                *(u64*)&static_cast<BSResource__IEntryDB__PostFlushNotify&>(*(BSQueuedResourceCollectionBase*)newColl) = (u64)vtbl_1417e2e68;
                _InterlockedIncrement((volatile long*)&((QueuedFile*)((u64*)newColl))->refCount);
                effectColl = (RefObj*)newColl;
            }
        }
        BSModelDB_QueuedHandles_AddRequest(effectColl, *nifPath, &desc);
        ++nifPath;
        --remaining;
    } while (remaining != 0);
    if (*PTR_s_Effects_blooddecal_dds_1420a66f8 != 0) {
        char path[0x1b0];  // src: GUESS (medium) "<root>\Textures\<path>" buffer
        crt_sprintf_s_18990(path, 0x104, str_Textures, str_Data, str_SSS_copy2, PTR_s_Effects_blooddecal_dds_1420a66f8);
        RefObj* old = (RefObj*)this->bloodDecalPreload1;  // src: GUESS (medium) previous blood-decal texture
        if (old) {
            this->bloodDecalPreload1 = nullptr;
            relVt1(old);
        }
        RefObj* res = 0;  // src: GUESS (medium) loaded texture object
        int rc = BSTextureDB_Demand(path, &res, 1, 0, 3, 0, 0);  // src: GUESS (medium) load status, 0 = success
        if (rc == 0) {
            RefObj* prev = (RefObj*)this->bloodDecalPreload1;  // src: GUESS (medium) current TES+0x168 value
            if (prev != res) {
                if (res) _InterlockedIncrement(&res->rc);
                this->bloodDecalPreload1 = res;
                if (prev) relVt1(prev);
            }
        }
        if (res) relVt1(res);
    }
    if (effectColl != 0) {
        QueuedFile_QueueMe(effectColl);
        relVt0(effectColl);
    }
}

// sub_1401a93f0  name: TES::SystemInit  // src: GUESS (confidence: medium) (initialises cell managers, creates two named task queues)
// Sets up everything that belongs to the world: the managers of cells and land, and the two queues that animate cells and
// references on several threads.
// static
void TES::SystemInit() {
    SKD_FN(1401a93f0);
    constexpr unsigned kWorldTag = 0x59;  // allocation tag
    TagScope tag(kWorldTag);
    InitFaceGen();
    if (!TESIdleManager_pInstance)
        TESIdleManager_pInstance = sub_1403b8390(g_TES_SystemInit_data);
    InitNames();
    InitTables();
    EmptyFunction_ce9b0();  // does nothing
    CELLJobs_Init();  // the pool of cell data
    Replace(g_TES_SystemInit_ptr, new TaskQueue("TES::CellAnimations", uiTESCellAnimationUpdateThread_JobList, uiTESCellAnimationUpdateBatch_JobList));
    Replace(g_TES_SystemInit_ptr_2, new TaskQueue("TES::UpdateAnimatedRefs", uiTESAnimatedRefsUpdateThread_JobList, uiTESAnimatedRefsUpdateBatch_JobList));
}
