// AudioLoadToCacheTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AudioLoadToCacheTask.h
#include "types/BSAudioManager.h"
#include "types/AudioLoadToCacheTask.h"
#include "types/BSGameSound.h"
#include "types/QueuedFile.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSAudioManager;
struct BSGameSound;
struct NiPoint3;
struct QueuedFile;

namespace {
// Struct_140cd0ed0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd0ed0_obj {
    unsigned char _pad_0[0x40];
    unsigned int cacheKeyLow;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
    unsigned int cacheKeyHigh;  // 48  src: GUESS (medium)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140cd0ed0_obj) == 0x50, "Struct_140cd0ed0_obj layout");
}
extern "C" char* DAT_143273930;
extern "C" char DAT_14331c458[];
extern "C" char BSAudioManager_IsInCache(BSAudioManager* mgr, unsigned long long key);  // 140ccd550
extern "C" void BSAudioManager_AddToCache(void* mgr, BSGameSound* obj);  // 140cd03e0
extern "C" void BSAudioManager_ComposeMessage_cd1a0(void* self, int kind, int a, int b, void* obj, void* payloadRef, const NiPoint3* vec);  // 140ccd1a0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned v) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = v;
    }
    __forceinline ~TagScope() { *slot = old; }
};
struct Obj {
    void** vt;
};
}
extern "C" unsigned long long BSGameSound_OpenResult(BSGameSound* obj, unsigned char flag);  // 140cd53d0
extern "C" char vtbl_141a20348[];
extern "C" volatile long DAT_143273920;
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* self);  // 140fc79a0
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c

// sub_140cd0ed0  name: AudioLoadToCacheTask::Run  // src: FO4_PDB (order: between 140cd0ad0 and 140cd1030; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 328, here 220)
// sub_140cd0ed0 -- audio manager helper: under alloc-tag 0x2c (module TLS +0x768), if the manager (DAT_143273930) has
// flag +0x16c&1 and the object at this+0x38 is neither known (sub_140ccd550, keyed by obj+0x40/+0x48) nor
// ready (vtbl+0x30), register it (sub_140cd03e0); then enqueue a kind-0x1c request for the object. Compile: -EHs.
void AudioLoadToCacheTask::Run() {
    SKD_FN(140cd0ed0);
    TagScope allocTagScope(0x2c);  // src: GUESS (medium) (RAII restore of alloc tag)
    if (*(char*)&((BSAudioManager*)tManagerInstanceS)->flags & 1) {
        Struct_140cd0ed0_obj* obj = (Struct_140cd0ed0_obj*)this->xAudio2GameSound;  // src: GUESS (medium)
        unsigned long long key = ((unsigned long long)obj->cacheKeyHigh << 32) | obj->cacheKeyLow;  // src: GUESS (medium)
        if (!BSAudioManager_IsInCache((BSAudioManager*)tManagerInstanceS, key)) {
            Obj* vtObj = (Obj*)this->xAudio2GameSound;  // src: GUESS (medium)
            if (((char (*)(void*))(*(const BSGameSound_vtbl**)vtObj)->SyncOpen)(vtObj)) BSAudioManager_AddToCache(tManagerInstanceS, (BSGameSound*)this->xAudio2GameSound);  // class: RECORDED (receiver seen in the original game)
        }
    }
    void* handle = 0;  // src: GUESS (medium) (out-param for the kind-0x1c request)
    BSAudioManager_ComposeMessage_cd1a0(tManagerInstanceS, 0x1c, 0, 0, this->xAudio2GameSound, &handle, (const NiPoint3*)NiPoint3_ZERO);
}

// sub_140cd0fc0  name: AudioLoadToCacheTask::Cancel  // src: LE_MAP (by vtable slot, confidence: high: slot 0x3 of BSTask; the LE vtable of the class has the same number of slots and this function there; 3 of 3 other sourced functions in this slot have the name)
// sub_140cd0fc0 -- audio manager helper: sub_140cd53d0(obj = this->+0x38, 0), then enqueue a kind-0x1c request
// for that object on the manager singleton DAT_143273930. Compile: -EHs.
void AudioLoadToCacheTask::Cancel(uint32_t previousState, void* unk) {
    SKD_FN(140cd0fc0);
    BSGameSound_OpenResult((BSGameSound*)this->xAudio2GameSound, 0);
    // sub_140ccd1a0 is BSAudioManager::ComposeMessage; it writes the new request handle through &handle
    void* handle = 0;  // src: GUESS (medium)
    try {
        BSAudioManager_ComposeMessage_cd1a0(tManagerInstanceS, 0x1c, 0, 0, this->xAudio2GameSound, &handle, (const NiPoint3*)NiPoint3_ZERO);
    } catch (...) {
        throw;
    }
}

// sub_140cd2ac0  name: AudioLoadToCacheTask::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTask; the LE vtable of the class has the same number of slots and this function there; 29 of 29 other sourced functions in this slot have the name)
// sub_140cd2ac0 -- second copy of the AudioLoadTask (deleting) destructor (identical body to sub_140cd2a70).
AudioLoadToCacheTask* AudioLoadToCacheTask::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140cd2ac0);
    *((void**)this) = vtbl_141a20348;
    _InterlockedDecrement(&AudioLoadTask_uiTaskCount);
    QueuedFile_dtor_c79a0(this);
    if (flags & 1) operator_delete_sized(this, 0x40);
    return this;
}
