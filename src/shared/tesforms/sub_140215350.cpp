// name: BGSSceneInfo::RunScene  // src: GUESS (confidence: medium) (allocates a 0x50-byte BGSSceneInfo-style object, runs setup, returns results via out-params, then de)
// sub_140215350: builds a BGSSceneInfo record, runs scene setup, returns result via out-params.
#include "types/INISettingCollection.h"
#include "polymorphic_object.h"
#include "types/Struct_140214180.h"
#include "types/MemoryManager.h"
extern "C" char DAT_141802210[];
extern "C" char DAT_141802220[];
extern "C" char DAT_141802260[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1420798c0;
extern "C" char DAT_1420798c1;
extern "C" int DAT_1421a3f18;

extern "C" long long crt_NiMalloc(long long id);  // 140eac790
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct TESForm;

namespace {
// Struct_140215350_sceneInfo: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140215350_sceneInfo {
    unsigned char _pad_0[0x2C];
    int unk2C;  // 2C
};
static_assert(sizeof(Struct_140215350_sceneInfo) == 0x30, "Struct_140215350_sceneInfo layout");
}

namespace {
// Struct_140215350_sceneAlloc: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140215350_sceneAlloc {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long stats;                    // 08  src: GUESS (medium)
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
    long long unk38;                    // 38
    long long unk40;                    // 40
    long long unk48;                    // 48
};
static_assert(sizeof(Struct_140215350_sceneAlloc) == 0x50, "Struct_140215350_sceneAlloc layout");
}
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void BGSSceneInfo_CollectAddonNodeData(void* self);  // 140213f10
extern "C" int BGSSceneInfo_CollectObjectData(void* self, void* a, void* b, char c, long long d);  // 1402143a0
extern "C" void* sub_1402165f0();
extern "C" void NiTMap_RemoveAll_168f0(void* self);  // 1402168f0
extern "C" TESForm* TESForm_ctor(TESForm* self);  // 1401e3020
extern "C" void TESForm_SetTemporary(TESForm* self);  // 1401e6260
extern "C" void sub_140216a20(void* a, void* b, void* c, void* d);
extern "C" unsigned int sub_140217020(void* self);
extern "C" void* TESForm_dtor_e3350(TESForm* self);  // 1401e3350
extern "C" long long TextureUseMap_dtor(char* self);  // 1402169c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140215350(char* sceneSource /* src: GUESS (low) */, int* outFlag /* src: GUESS (low) */, int* outResult /* src: GUESS (low) */) {
    *outFlag = 0;
    *outResult = 0;
    INISettingCollection::ProcessSettingTable();
    // splitlocal_fix: retail stack record rsp+0x68..0x7c {useMap +0x0, vtable +0x8, bucketCount +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x8 + 0x28];  // recneighbour: + the NiTMap count entryCount at +0x20
    using slf_v12_t0 = char[8];
    slf_v12_t0& useMap = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x8 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: useMap overruns its retail slot");
    using slf_v12_t1 = void**;
    slf_v12_t1& vtable = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x8 + 0x8);
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: vtable overruns its retail slot");
    using slf_v12_t2 = int;
    slf_v12_t2& bucketCount = *reinterpret_cast<slf_v12_t2*>(slf_v12 + 0x8 + 0x10);
    static_assert(sizeof(slf_v12_t2) <= 0x4, "splitlocal_fix: bucketCount overruns its retail slot");
    bucketCount = 0x25;
    vtable = (void**)NiTMapBase_USER_DATA_Ptr_vftable;
    // slf_extend: buckets [rsp+0x80] = record slf_v12 + 0x18 (retail); was a stand-alone local outside the record
    using slf_v12_t3 = char*;
    slf_v12_t3& buckets = *reinterpret_cast<slf_v12_t3*>(slf_v12 + 0x8 + 0x18);
    static_assert(sizeof(slf_v12_t3) <= 0x8, "slf_extend: buckets overruns its retail slot");
    // recneighbour: entryCount [rsp+0x88] = record +0x20 = the NiTMap entry count, retail `entryCount = 0` before the buckets are
    // allocated; ours never set it (sub_1402169c0 / sub_140217020 read and write it through useMap)
    int& entryCount = *reinterpret_cast<int*>(slf_v12 + 0x8 + 0x20);
    entryCount = 0;
    buckets = (char*)crt_NiMalloc(0x128);
    crt_memset(buckets, 0, (unsigned long long)(unsigned)bucketCount << 3);
    vtable = (void**)NiTMap_NiTexture_Ptr_TEX_USER_DATA_Ptr_vftable;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_140215350_sceneAlloc* sceneAlloc = (Struct_140215350_sceneAlloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    Struct_140214180* sceneInfo;  // src: GUESS (medium)
    if (sceneAlloc) {
        sceneAlloc->vtbl = BGSSceneInfo_vftable;
        sceneAlloc->stats = 0;
        sceneAlloc->unk10 = 0;
        sceneAlloc->unk18 = 0;
        sceneAlloc->unk20 = 0;
        sceneAlloc->unk28 = 0;
        sceneAlloc->unk30 = 0;
        sceneAlloc->unk38 = 0;
        sceneAlloc->unk40 = 0;
        sceneAlloc->unk48 = 0;  // a qword (retail: mov qword ptr [rbx+0x48],rbp with rbp = 0)
        sceneInfo = (Struct_140214180*)sceneAlloc;
    } else {
        sceneInfo = 0;
    }
    if (g_TESForm_InitDataBlockAndDispatch_flag_2 && !g_Static_Shutdown_BSTArrayBase)
        BGSSceneInfo_CollectAddonNodeData(sceneInfo);
    sceneInfo->stats = 0;
    sceneInfo->unk10 = 0;
    sceneInfo->unk18 = 0;
    sceneInfo->unk20 = 0;
    sceneInfo->unk28 = 0;
    sceneInfo->unk30 = 0;
    sceneInfo->unk38 = 0;
    sceneInfo->unk40 = 0;
    BGSSceneInfo_CollectObjectData(sceneInfo, sceneSource, &sceneInfo->stats, true, (long long)(nullptr));
    if (g_TESForm_InitDataBlockAndDispatch_flag) {
        void* settings = sub_1402165f0();  // src: GUESS (low)
        NiTMap_RemoveAll_168f0(settings);
    }
    long long formBuf[4];  // src: GUESS (medium)
    TESForm_ctor((TESForm*)formBuf);
    TESForm_SetTemporary((TESForm*)formBuf);
    sub_140216a20(useMap, sceneSource, formBuf, nullptr);
    *outFlag = ((Struct_140215350_sceneInfo*)sceneInfo)->unk2C;
    *outResult = sub_140217020(useMap);
    ((PolymorphicObject*)sceneInfo)->DeletingDtor(1);
    void* settingsEnd = sub_1402165f0();  // src: GUESS (low)
    NiTMap_RemoveAll_168f0(settingsEnd);
    TESForm_dtor_e3350((TESForm*)formBuf);
    return TextureUseMap_dtor(useMap);
}
