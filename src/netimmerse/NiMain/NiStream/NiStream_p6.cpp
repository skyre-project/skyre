// NiStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiStream.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with NiStream.cpp.
#include "types/NiStream.h"
#include "types/NiStream__BackgroundLoadProcedure.h"
#include "types/NiThread.h"
#include "types/Struct_140ee4420.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names
namespace {
// Struct_140ee8320_workerRec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee8320_workerRec {
    unsigned char _pad_0[0xC];
    unsigned int processor;                 // 0C  src: GUESS (low)
    unsigned int affinityMask;                 // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee8320_workerRec) == 0x14, "Struct_140ee8320_workerRec layout");
}
namespace {
// Struct_140ee8320_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee8320_self {
    unsigned char _pad_0[0x2D8];
    unsigned int unk2D8;  // 2D8
    unsigned char _pad_2DC[0x4];
    unsigned int unk2E0;  // 2E0
    unsigned char _pad_2E4[0xC];
    void* unk2F0;                       // 2F0
    void* unk2F8;                       // 2F8
    unsigned int unk300;                // 300
    unsigned char _pad_304[0x4];
};
static_assert(sizeof(Struct_140ee8320_self) == 0x308, "Struct_140ee8320_self layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a47090[];
struct MemoryManager;
struct NiThread;
extern "C" char DAT_141a47078[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" long long crt_NiMalloc(long long id);
extern "C" void crt_NiFree(const char* a);
extern "C" bool NiThread_SetPriority_Thunk(void*, int);
extern "C" unsigned int NiThread_Resume_Thunk(void*);
extern "C" void* NiThreadProcedure_ctor(void* a);
extern "C" char* sub_140eafeb0(char* p, unsigned id);
extern "C" bool SetThreadAffinityFromConfig(NiThread* p, void* out);
extern "C" void SetThreadName_aed40(int id, const char* name);
extern "C" __declspec(dllimport) int strncpy_s(char* d, unsigned long long n, const char* s, unsigned long long c);

// sub_140ee8320  name: NiStream::InitBackgroundLoadThread  // src: GUESS (confidence: medium) (allocates load-proc record at self+0x2f8, binds worker at +0x2f0, copies name, starts worker)
// sub_140ee8320: NiStream background-load init on self (+0x2f0 worker record, +0x2f8 load procedure, +0x108 name).
unsigned int NiStream::InitBackgroundLoadThread() {
    SKD_FN(140ee8320);
    Struct_140ee4420* self /* src: GUESS (high) */ = (Struct_140ee4420*)this;
    NiStream__BackgroundLoadProcedure* loadProc;  // src: GUESS (medium)
    char* allocRec;  // src: GUESS (medium)
    Struct_140ee8320_workerRec* workerRec;  // src: GUESS (medium)
    unsigned params[2];  // src: GUESS (medium)
    self->unk2E0 = 0xffffffffu;
    loadProc = (NiStream__BackgroundLoadProcedure*)self->unk2F8;
    if (!loadProc) {
        // One-time init of the memory manager before the first allocation.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        allocRec = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);
        loadProc = (NiStream__BackgroundLoadProcedure*)allocRec;
        *(char**)params = allocRec;
        if (allocRec) {
            NiThreadProcedure_ctor(allocRec);
            *(void**)loadProc = NiStream_BackgroundLoadProcedure_vftable;
            loadProc->stream = self;
        } else {
            loadProc = 0;
        }
        self->unk2F8 = loadProc;
    }
    workerRec = (Struct_140ee8320_workerRec*)sub_140eafeb0((char*)loadProc, 0xffffffffu);
    self->loadThread = workerRec;
    params[0] = 4;
    params[1] = 0xc;
    if (SetThreadAffinityFromConfig((NiThread*)workerRec, params)) {
        workerRec->affinityMask = params[1];
        workerRec->processor = params[0];
    }
    {
        char* namePtr = (char*)&self->unk108;  // src: GUESS (medium)
        if (*namePtr) {
            NiThread* worker = (NiThread*)self->loadThread;  // src: GUESS (medium)
            crt_NiFree((char*)worker->pcName);
            if (*namePtr) {
                unsigned long long len = -1;  // src: GUESS (medium)
                do
                    ++len;
                while (namePtr[len]);
                char* newName = (char*)crt_NiMalloc(len + 1);  // src: GUESS (medium)
                worker->pcName = newName;
                strncpy_s(newName, len + 1, namePtr, len);
                *(char*)(len + (char*)worker->pcName) = 0;
                unsigned id = worker->threadID;  // src: GUESS (medium)
                const char* name;  // src: GUESS (medium)
                if (len <= 4)
                    name = str_NiThread;
                else
                    name = (const char*)worker->pcName;
                SetThreadName_aed40(id, name);
            }
        }
    }
    ((void (*)(char*, unsigned))NiThread_SetPriority_Thunk)((char*)self->loadThread, self->unk300);
    unsigned int result = NiThread_Resume_Thunk(self->loadThread);  // src: GUESS (medium)
    self->unk2D8 = 1;
    return result;
}
