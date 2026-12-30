// AudioLoadForPlaybackTask: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AudioLoadForPlaybackTask.h
#include "types/AudioLoadForPlaybackTask.h"
#include <windows.h>
#include <stdint.h>
#include "types/BSGameSound.h"
#include "types/QueuedFile.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cd0e00_DAT_143273930: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cd0e00_DAT_143273930 {
    unsigned char _pad_0[0x16C];
    signed char flags;  // 16C  src: GUESS (low) (field of BSAudioManager)
};
static_assert(sizeof(Struct_140cd0e00_DAT_143273930) == 0x16D, "Struct_140cd0e00_DAT_143273930 layout");
}

struct QueuedFile;
extern "C" void* DAT_143273930;
namespace {
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;  // module TLS +0x768

struct TagScope {
    unsigned old;
    explicit TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    ~TagScope() { core1_tlsAllocTag = old; }
};
}
extern "C" unsigned long long BSGameSound_OpenResult(BSGameSound* self, unsigned char on);  // 140cd53d0
extern "C" char DAT_141a20348[];
extern "C" long DAT_143273920;
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* p);  // 140fc79a0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140cd0e00  name: AudioLoadForPlaybackTask::Run  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTask; the LE vtable of the class has the same number of slots and this function there; 11 of 11 other sourced functions in this slot have the name)
// TLS tag scope (0x2C) around a conditional virtual call on a1->+0x38; returns global ptr or call result.
__int64 AudioLoadForPlaybackTask::Execute() {
    SKD_FN(140cd0e00);
    TagScope scope(0x2C);  // src: GUESS (medium)
    __int64 result = (__int64)tManagerInstanceS;  // src: GUESS (low)
    if ((((Struct_140cd0e00_DAT_143273930*)tManagerInstanceS)->flags & 1) != 0) {
        BSGameSound* obj = this->sound;  // src: GUESS (medium)
        result = ((__int64 (*)(void*))(*(const BSGameSound_vtbl**)obj)->SyncOpen)(obj);
    }
    return result;
}

// sub_140cd0e70  name: AudioLoadForPlaybackTask::Cancel  // src: FO4_PDB (order: between 140cd0ad0 and 140cd1030; position, no other candidate close, 1 direct neighbour paired; FO4 size 75, here 76)
unsigned long long AudioLoadForPlaybackTask::Cancel() {
    SKD_FN(140cd0e70);
    unsigned long long ret = 0;  // src: GUESS (low)
    BSGameSound* sound = this->sound;  // src: GUESS (medium)
    if (sound) {
        ret = (unsigned long long)(*(char**)&tManagerInstanceS);
        if (((char*)ret)[0x16c] & 1) {
            BSGameSound_OpenResult(sound, 0);
            // clear bit 9 of the sound's flags field
            this->sound->flags &= 0xfffffdffu;
            BSGameSound* vsound = this->sound;  // src: GUESS (medium)
            return ((unsigned long long (*)(void*, unsigned char))(*(const BSGameSound_vtbl**)vsound)->SetSoundFinished)(vsound, 1);
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_140cd2a20  name: AudioLoadForPlaybackTask::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTask; the LE vtable of the class has the same number of slots and this function there; 29 of 29 other sourced functions in this slot have the name)
AudioLoadForPlaybackTask* AudioLoadForPlaybackTask::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140cd2a20);
    *(char**)this = AudioLoadTask_vftable;
    _InterlockedDecrement(&AudioLoadTask_uiTaskCount);
    QueuedFile_dtor_c79a0(this);  // src: GUESS (low)
    // bit 0 of flags requests the sized operator delete (0x40 = object size)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}
