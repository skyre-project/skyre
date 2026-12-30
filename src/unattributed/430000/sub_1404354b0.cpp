// name: BSFaceGenModel::LoadHeadPartModel  // src: GUESS (confidence: low) (takes TESModel path, swaps refcounted handle into modelMeshData+0x20, then applies weight via sub_14)
// Conditionally binds a shared-ref object into a[1]; returns the bool result of sub_1404384a0.
#include "types/BSFaceGenModelMeshData.h"
#include "types/NiRefObject.h"
#include "types/TESModel.h"
#include "types/BSFaceGenModel.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1404354b0_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404354b0_holder {
    unsigned char _pad_0[0x58];
    void* morphData;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404354b0_holder) == 0x60, "Struct_1404354b0_holder layout");
}

namespace {
// Struct_1404354b0_ref_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1404354b0_ref::unk00; class not known)
struct Struct_1404354b0_ref_unk00 {
    unsigned char _pad_0[0x15A];
    unsigned short unk15A;  // 15A
};
static_assert(sizeof(Struct_1404354b0_ref_unk00) == 0x15C, "Struct_1404354b0_ref_unk00 layout");
}

namespace {
// Struct_1404354b0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404354b0_ref {
    Struct_1404354b0_ref_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_1404354b0_ref) == 0x8, "Struct_1404354b0_ref layout");
}
struct X;
extern "C" unsigned int sub_140427f00(void* Source, void* outRef, void* a3);
extern "C" void BSFaceGenDB_TRI_TriData_dtor(void* self);  // 1404282c0
extern "C" bool BSFaceGenMorphDataHead_ApplyDynamicMorph(void* a, void* b, void* c, float d, char e);  // 1404384a0
extern "C" long long BSFixedString_length(void* self);  // 140eb1380
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" char sub_1404354b0(BSFaceGenModel* faceGenModel /* src: GUESS (medium) */, s64 morphHandle /* src: GUESS (low) */, TESModel* model /* src: GUESS (medium) */, Struct_1404354b0_ref* ref /* src: GUESS (low) */, float weight /* src: GUESS (low) */) {
    char result;  // src: GUESS (medium)
    Struct_1404354b0_holder* holder;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x40..0x46 {morphKey +0x0, morphFlags +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v17[0x0 + 0x10];
    using slf_v17_t0 = unsigned;
    slf_v17_t0& morphKey = *reinterpret_cast<slf_v17_t0*>(slf_v17 + 0x0 + 0x0);
    static_assert(sizeof(slf_v17_t0) <= 0x4, "splitlocal_fix: morphKey overruns its retail slot");
    using slf_v17_t1 = unsigned short;
    slf_v17_t1& morphFlags = *reinterpret_cast<slf_v17_t1*>(slf_v17 + 0x0 + 0x4);
    static_assert(sizeof(slf_v17_t1) <= 0x2, "splitlocal_fix: morphFlags overruns its retail slot");
    if (!faceGenModel->CreateNewMesh((char**)ref) || !(unsigned)BSFixedString_length(&model->model))
        return 0;
    result = 0;
    holder = nullptr;
    morphKey = ref->unk00->unk15A;
    morphFlags = 0;
    char* modelPath = (char*)model->GetModel();  // src: GUESS (medium)
    if (!sub_140427f00(modelPath, &holder, &morphKey)) {
        char* newHandle = (char*)holder->morphData;  // src: GUESS (medium)
        BSFaceGenModelMeshData* meshData = faceGenModel->modelMeshData;  // src: GUESS (medium)
        NiRefObject* oldHandle = (NiRefObject*)meshData->charGenMorphs;  // src: GUESS (medium)
        if ((char*)oldHandle != newHandle) {
            if (newHandle)
                _InterlockedIncrement((volatile long*)&((NiRefObject*)newHandle)->_refCount);
            meshData->charGenMorphs = newHandle;
            if (oldHandle && _InterlockedExchangeAdd((volatile long*)&oldHandle->_refCount, -1) == 1)
                oldHandle->DeleteThis();
        }
        result = BSFaceGenMorphDataHead_ApplyDynamicMorph(holder->morphData, (void*)morphHandle, ref->unk00, weight, 1);
    }
    Struct_1404354b0_holder* holderRef = holder;  // src: GUESS (medium)
    if (holder) {
        if (_InterlockedExchangeAdd((volatile long*)holderRef, -1) == 1) {
            BSFaceGenDB_TRI_TriData_dtor(holderRef);
            operator_delete_sized(holderRef, 0x60);
        }
    }
    return result;
}
