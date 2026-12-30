// BGSLoadGameSubBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSLoadGameSubBuffer.h
#include "types/BGSLoadGameSubBuffer.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <windows.h>
#include "types/Struct_1406385f0.h"
#include "types/BGSSaveGameBuffer.h"
#include "skd_ints.h"
#include "types/BGSLoadGameBuffer.h"
#include <string.h>
#include <stddef.h>
#include "types/BGSLoadFormBuffer.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "field_vcall_dyn_cast.h"
#include "global_names.h"  // global names
struct BGSLoadGameBuffer;
struct TESForm;
extern "C" void SaveGameWarning(void* a, ...);  // 140614100
extern "C" char* BGSLoadFormData_ctor(void* a);  // 140637370
extern "C" BGSLoadGameBuffer* BGSLoadGameBuffer_ctor(void* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(BGSLoadGameBuffer* self);  // 140637850
extern "C" void BGSLoadGameSubBuffer_CreateLoadFormData(void* self, void* recordPtr, TESForm* refr);  // 140638680
extern "C" char DAT_1417f63c0[];
extern "C" char DAT_14190c1b0[];
namespace {
struct LoadBufObj {
    char d[0x28];
    LoadBufObj() { BGSLoadGameBuffer_ctor(d); }
    ~LoadBufObj() { BGSLoadGameBuffer_dtor((BGSLoadGameBuffer*)d); }
};
}
namespace {
// Struct_1406381f0_charObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406381f0_charObj {
    unsigned char _pad_0[0xF8];
    char* currentProcess;  // F8  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_1406381f0_charObj) == 0x100, "Struct_1406381f0_charObj layout");
}
// Opaque_1406381f0_errCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406381f0_errCtx;
// Opaque_1406381f0_noObjCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406381f0_noObjCtx;
extern "C" char DAT_14190c1f0[];
extern "C" char DAT_14190c240[];
extern "C" char DAT_14190c288[];
extern "C" unsigned long long Actor_GetCharController(char* a);  // 140675310
extern "C" void AIProcess_LoadCharController(void* self, BGSLoadGameBuffer* strm);  // 140728ae0
// 140728ae0
namespace {
struct LoadBuf {
    char d[0x28];
    __forceinline LoadBuf() { BGSLoadGameBuffer_ctor(d); }
    ~LoadBuf() { BGSLoadGameBuffer_dtor((BGSLoadGameBuffer*)d); }
};
struct StreamBuf {
    char d[0x30];
    __forceinline StreamBuf() { BGSLoadFormData_ctor(d); }
};
}
extern "C" char vtbl_1417f63c0[];
namespace {
struct LoadBuf_140638300 {
    char b[0x28];
    char t[0x28];
    __forceinline LoadBuf_140638300() {
        BGSLoadGameBuffer_ctor(this);
        BGSLoadFormData_ctor(t);
    }
    __forceinline ~LoadBuf_140638300() { BGSLoadGameBuffer_dtor((BGSLoadGameBuffer*)this); }
};
}
struct BGSSaveFormBuffer;
struct BGSSaveGameBuffer;
struct BGSSaveLoadManager;
extern "C" unsigned int BGSSaveLoadManager_GetMinorVersion(BGSSaveLoadManager*);  // 140623460
extern "C" BGSSaveFormBuffer* BGSSaveFormBuffer_ctor(BGSSaveGameBuffer* self);  // 140639590
extern "C" void BGSSaveFormBuffer_SetHeader(BGSSaveGameBuffer* self, void* unused, unsigned int a, unsigned int b, unsigned char c);  // 1406397e0
extern "C" void BGSSaveGameBuffer_dtor(BGSSaveGameBuffer* self);  // 140639920
extern "C" void BGSLoadGameSubBuffer_CopyBuffer(void* self, BGSSaveGameBuffer* stream);  // 140638800
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" char DAT_14190c2d0[];
namespace {
struct Blob {
    char d[40];  // src: GUESS (low)
    char* a;  // src: GUESS (low)
    Blob() { BGSSaveFormBuffer_ctor((BGSSaveGameBuffer*)d); }
    ~Blob() { BGSSaveGameBuffer_dtor((BGSSaveGameBuffer*)d); }
};
}
namespace {
struct Blob_1406384a0 {
    char data[40];  // src: GUESS (medium) save buffer bytes
    TESForm* form;  // src: GUESS (medium) form being saved
    Blob_1406384a0() { BGSSaveFormBuffer_ctor((BGSSaveGameBuffer*)data); }
    ~Blob_1406384a0() { BGSSaveGameBuffer_dtor((BGSSaveGameBuffer*)data); }
};
}
extern "C" unsigned int LoadVariableSizedValueFromBuffer(void*, void*);  // 140614440
extern "C" void BGSSaveGameBuffer_SaveVariableSizedValue(BGSSaveGameBuffer*, unsigned);  // 140639cd0
extern "C" void BGSSaveGameBuffer_SaveDataToBuffer(BGSSaveGameBuffer*, long long, unsigned, unsigned, unsigned char);  // 140639ff0
extern "C" unsigned int GetVariableSizedValueSize(unsigned int n);  // 1406143c0
extern "C" void SaveVariableSizedValueToBuffer(void* p, unsigned n);  // 1406143f0
extern "C" void BGSSaveLoadBuffer_AllocateBuffer(void* out, unsigned int size);  // 140639260
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
namespace {
// Struct_140638680_oldBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140638680_oldBlock {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140638680_oldBlock) == 0x8, "Struct_140638680_oldBlock layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void crt_memcpy_s_0c240(void*, long long, void*, long long);  // 14010c240
extern "C" void BGSLoadGameBuffer_SetBuffer(BGSLoadGameBuffer*, void*, int, int);  // 1406379f0
// 1406379f0
namespace {
struct TagScope {
    unsigned saved;
    TagScope() {
        saved = core1_tlsAllocTag;
        core1_tlsAllocTag = 0x5b;
    }
    ~TagScope() { core1_tlsAllocTag = saved; }
};
}
namespace {
// Struct_140638800_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140638800_src {
    unsigned char _pad_0[0x8];
    unsigned long long buffer;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x4];
    unsigned int length;  // 14  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned char payloadType;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140638800_src) == 0x28, "Struct_140638800_src layout");
}
// 1406143f0
namespace {
struct TagScope_140638800 {
    unsigned old;
    __forceinline TagScope_140638800(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_140638800() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_140638130  name: BGSLoadGameSubBuffer::LoadAnimation  // src: LE_MAP (?LoadAnimation@BGSLoadGameSubBuffer@@QAEXPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Queues havok data for a form reference; logs an error if the form is not a reference.
void BGSLoadGameSubBuffer::LoadAnimation(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(140638130);
    void* queueObj /* src: GUESS (low) */ = (void*)this;
    // ONE 0x50 BGSLoadFormBuffer (retail rsp0-0x58): the 0x28 head (ctor sub_140637820) and its +0x28 part
    // (sub_140637370, retail rsp0-0x30); sub_140638680 / sub_1402fc5e0 use it to +0x4c
    struct {
        LoadBufObj loadBufHead;
        char loadBufTail[0x28];
    } loadBuf;
    LoadBufObj& loadBufHead = loadBuf.loadBufHead;  // src: GUESS (medium)
    char(&loadBufTail)[0x28] = loadBuf.loadBufTail;  // src: GUESS (medium)
    BGSLoadFormData_ctor(loadBufTail);
    *(void**)loadBufHead.d = BGSLoadFormBuffer_vftable;
    BGSLoadGameSubBuffer_CreateLoadFormData(queueObj, &loadBuf, form);
    TESObjectREFR* ref = form->AsReference2();  // src: GUESS (medium)
    if (ref) {
        ref->LoadAnimation((BGSLoadGameBuffer*)&loadBuf);
    } else {
        int formId = form->formID;  // src: GUESS (medium)
        const char* editorId = form->GetFormEditorID();  // src: GUESS (medium)
        SaveGameWarning(str_FormSXWithQueuedHavokDataIsNotAReference, editorId, formId);
    }
}

// sub_1406381f0  name: BGSLoadGameSubBuffer::LoadCharController  // src: FO4_PDB (BGSLoadGameSubBuffer::LoadCharController, vtref sim 0.89)
// Queued char controller load: builds load buffer, dispatches to mobile object or logs error.
void BGSLoadGameSubBuffer::LoadCharController(TESForm* apForm /* name src: FO4_PDB */) {
    SKD_FN(1406381f0);
    TESObjectREFR* self /* src: GUESS (medium) */ = (TESObjectREFR*)this;
    // ONE 0x50 BGSLoadFormBuffer (retail rsp0-0x58): the 0x28 head (ctor sub_140637820) and its +0x28 part
    // (sub_140637370, retail rsp0-0x30); sub_140638680 uses it to +0x4c
    struct {
        LoadBuf buf;
        StreamBuf s;
    } lb;  // src: GUESS (medium) (load buffer pair)
    LoadBuf& buf = lb.buf;  // src: GUESS (medium) (head of load buffer)
    StreamBuf& s = lb.s;  // src: GUESS (medium) (tail of load buffer)
    *(void**)buf.d = BGSLoadFormBuffer_vftable;
    BGSLoadGameSubBuffer_CreateLoadFormData(self, &lb, apForm);
    TESObjectREFR* loaded = apForm->AsReference2();  // src: GUESS (low) (vtbl 0x160 result)
    if (loaded) {
        Struct_1406381f0_charObj* charObj = 0;  // src: GUESS (low) (type id 0x3e check)
        if (((char*)loaded)[0x1a] == 0x3e)
            charObj = (Struct_1406381f0_charObj*)loaded;
        if (charObj) {
            if (Actor_GetCharController((char*)charObj)) {
                AIProcess_LoadCharController(charObj->currentProcess, (BGSLoadGameBuffer*)buf.d);
            } else {
                unsigned int mobileErr = apForm->formID;  // src: GUESS (low) (error code field)
                Opaque_1406381f0_errCtx* errCtx = (Opaque_1406381f0_errCtx*)apForm->GetFormEditorID();  // src: GUESS (low) (log context)
                SaveGameWarning(str_MobileObjectSXWithQueuedCharControllerDoes, (void*)errCtx, mobileErr);
            }
        } else {
            unsigned int nonCharErr = apForm->formID;  // src: GUESS (low) (error code field)
            void* nonCharCtx = (void*)apForm->GetFormEditorID();  // src: GUESS (low) (log context)
            SaveGameWarning(str_ReferenceSXWithQueuedCharControllerIsNotA, nonCharCtx, nonCharErr);
        }
    } else {
        unsigned int noObjErr = apForm->formID;  // src: GUESS (low) (error code field)
        Opaque_1406381f0_noObjCtx* noObjCtx = (Opaque_1406381f0_noObjCtx*)apForm->GetFormEditorID();  // src: GUESS (low) (log context)
        SaveGameWarning(str_FormSXWithQueuedCharControllerIsNotA, (void*)noObjCtx, noObjErr);
    }
}

// sub_140638300  name: BGSLoadGameSubBuffer::LoadHavokData  // src: FO4_PDB (BGSLoadGameSubBuffer::LoadHavokData, obj order: same position between paired neighbours, sim 0.74)
// sub_140638300 -- load queued havok data for form `o`: build a BGSLoadFormBuffer, run 140638680, attach to the ref (vfn 0x160) or log that the form is not a reference.
void BGSLoadGameSubBuffer::LoadHavokData(TESObjectREFR* apForm /* name src: FO4_PDB */) {
    SKD_FN(140638300);
    TESObjectREFR* a /* src: GUESS (low) */ = (TESObjectREFR*)this;
    LoadBuf_140638300 buf;
    *(void**)&buf = vtbl_1417f63c0;
    BGSLoadGameSubBuffer_CreateLoadFormData(a, &buf, apForm);
    TESObjectREFR* ref = (TESObjectREFR*)(apForm->AsReference2());  // src: GUESS (medium)
    if (ref != 0) {
        ref->LoadHavokData((BGSLoadGameBuffer*)&buf);
    } else {
        unsigned formId = apForm->formID;  // src: GUESS (medium)
        void* formName = (void*)apForm->GetFormEditorID();  // src: GUESS (medium)
        ((void (*)(const char*, ...))SaveGameWarning)("Form '%s' %08X with queued havok data is not a reference", formName, formId);
    }
}

// sub_1406383c0  name: BGSLoadGameSubBuffer::SaveAnimation  // src: LE_MAP (?SaveAnimation@BGSLoadGameSubBuffer@@QAEXPAVTESForm@@@Z, grow rv6 G1)
// sub_1406383c0: sibling of sub_1406384a0 (BGSLoadGameSubBuffer::SaveAnimation): same flow, but the save call is sub_1402fc3e0.
void BGSLoadGameSubBuffer::SaveAnimation(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(1406383c0);
    Struct_1406385f0* self /* src: GUESS (medium) */ = (Struct_1406385f0*)this;
    TESObjectREFR* obj = form->AsReference2();  // src: GUESS (low)
    if (obj) {
        Blob b;  // src: GUESS (low)
        unsigned int formType = form->formType;
        unsigned int formId = form->formID;  // src: GUESS (low)
        unsigned char rngFlag = BGSSaveLoadManager_GetMinorVersion(pSaveLoadManager);  // src: GUESS (low)
        BGSSaveFormBuffer_SetHeader((BGSSaveGameBuffer*)b.d, (void*)(uintptr_t)formId, 4, formType, rngFlag);  // src: GUESS (low)
        b.a = (char*)form;
        obj->SaveAnimation((BGSSaveGameBuffer*)b.d);
        BGSLoadGameSubBuffer_CopyBuffer(self, (BGSSaveGameBuffer*)b.d);
    } else {
        unsigned int formId = form->formID;  // src: GUESS (low)
        const char* editorId = form->GetFormEditorID();  // src: GUESS (medium)
        SaveGameWarning(str_FormSXPassedToBGSLoadGameSubBuffer, editorId, formId);  // src: GUESS (low)
    }
}

// sub_1406384a0  name: BGSLoadGameSubBuffer::SaveHavokData  // src: LE_MAP (order: between 1406383c0 and 140638580, callees or strings agree)
// sub_1406384a0: BGSLoadGameSubBuffer::SaveAnimation - saves a reference's animation, else logs an error.
void BGSLoadGameSubBuffer::SaveHavokData(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(1406384a0);
    Struct_1406385f0* self /* src: GUESS (high) */ = (Struct_1406385f0*)this;
    TESObjectREFR* animRef = form->AsReference2();  // src: GUESS (medium) reference whose animation is saved
    if (animRef) {
        Blob_1406384a0 b;
        unsigned int formType = form->formType;
        unsigned int formID = form->formID;
        // flag comes from a global-state query; its meaning is unknown
        unsigned char flag = BGSSaveLoadManager_GetMinorVersion(pSaveLoadManager);  // src: GUESS (low) query result passed to the writer
        BGSSaveFormBuffer_SetHeader((BGSSaveGameBuffer*)b.data, (void*)(uintptr_t)formID, 4, formType, flag);
        b.form = form;
        animRef->SaveHavokData((BGSSaveGameBuffer*)b.data);
        BGSLoadGameSubBuffer_CopyBuffer(self, (BGSSaveGameBuffer*)b.data);
    } else {
        unsigned int formID = form->formID;
        const char* editorID = form->GetFormEditorID();  // src: GUESS (low) editor id of the form
        SaveGameWarning(str_FormSXPassedToBGSLoadGameSubBuffer, editorID, formID);  // src: GUESS (low) error log of the missing reference
    }
}

// sub_140638580  name: BGSLoadGameSubBuffer::SaveGame  // src: FO4_PDB (BGSLoadGameSubBuffer::SaveGame, obj order: same position between paired neighbours, sim 0.61)
// sub_140638580 -- decode a varint-prefixed record at *p+1 into obj: sub_140639cd0 ((BGSSaveGameBuffer*)size) then sub_140639ff0 ((BGSSaveGameBuffer*)payload)
// body: MUDCRAB (unmapped/support/FreeFunction_638580.cpp)
void BGSLoadGameSubBuffer::SaveGame(BGSSaveGameBuffer* obj /* src: GUESS (medium) */) {
    SKD_FN(140638580);
    s64 payload = *(s64*)this + 1;  // src: GUESS (medium) first byte after the tag
    unsigned length = 0;  // src: GUESS (medium) varint value, the record size
    payload += LoadVariableSizedValueFromBuffer((void*)payload, &length);  // src: GUESS (low) skips the varint bytes
    BGSSaveGameBuffer_SaveVariableSizedValue(obj, length);
    BGSSaveGameBuffer_SaveDataToBuffer(obj, payload, length, obj->bufferPosition, 1);
}

// sub_1406385f0  name: BGSLoadGameSubBuffer::LoadGame  // src: FO4_PDB (BGSLoadGameSubBuffer::LoadGame, obj order: same position between paired neighbours, sim 0.83)
// sub_1406385f0: emit a length-prefixed record from a2's stream into *a1, advance a2+0x24.
unsigned long long BGSLoadGameSubBuffer::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(1406385f0);
    Struct_1406385f0* out /* src: GUESS (medium) */ = (Struct_1406385f0*)this;  // src: GUESS (confidence: low) (read off the code: out -> Struct_1406385f0)
    unsigned long long retValue = stream->ReadVarCount();  // src: GUESS (low)
    unsigned len = retValue;  // src: GUESS (medium) record payload length
    if (len) {
        unsigned prefixSize = GetVariableSizedValueSize(len);  // src: GUESS (low)
        size_t prefixBytes = prefixSize;  // src: GUESS (low)
        BGSSaveLoadBuffer_AllocateBuffer(out, prefixSize + len + 1);
        char* dst = (char*)out->buffer;  // src: GUESS (medium) output cursor
        // record header: version byte, then the length prefix
        *(unsigned char*)dst = stream->GetVersion();
        dst = dst + 1;
        SaveVariableSizedValueToBuffer(dst, len);
        retValue = (unsigned long long)crt_memcpy(dst + prefixBytes,  // src: GUESS (low)
                                                  (char*)stream->buffer + stream->bufferPosition, len);
        stream->bufferPosition += len;
    }
    return retValue;  // src: GUESS (low)
}

// sub_140638680  name: BGSLoadGameSubBuffer::CreateLoadFormData  // src: FO4_PDB (BGSLoadGameSubBuffer::CreateLoadFormData, obj order: same position between paired neighbours, sim 0.62)
// sub_140638680 -- copy a length-prefixed blob out of *srcSlot into a freshly MemoryManager-
// allocated buffer and hand it to the record at recordPtr. The module-TLS tag word (+0x768) is set to
// 0x5b for the whole call (outer scope guard -> -2 EH frame) and again around the allocation. The
// source's first byte is stored at recordPtr+0x4b, sub_140614440 parses the header (returns the header
// length), the payload is allocated via the MM lazy singleton + sub_140cdf660, copied by
// sub_14010c240, published by sub_1406379f0, and the original *srcSlot object is freed.
void BGSLoadGameSubBuffer::CreateLoadFormData(BGSLoadFormBuffer* recordPtr /* src: GUESS (medium) */, TESObjectREFR* refr /* src: GUESS (medium) */) {
    SKD_FN(140638680);
    void** srcSlot /* src: GUESS (medium) */ = (void**)this;
    TagScope guard;  // src: GUESS (medium)
    unsigned char* src = (unsigned char*)*srcSlot;  // src: GUESS (medium)
    recordPtr->form = refr;
    recordPtr->version = *src;

    int hdrOut[2];  // src: GUESS (low)
    hdrOut[0] = 0;
    int hdrLen = ((int (*)(void*, int*, void*))LoadVariableSizedValueFromBuffer)(src + 1, hdrOut, refr);  // src: GUESS (medium)
    int payloadSize = hdrOut[0];  // src: GUESS (medium)

    void* buf = 0;  // src: GUESS (medium)
    ScrapHeap* heap = 0;  // src: GUESS (medium)
    int len = 0;  // src: GUESS (medium)
    (void)len;
    if (hdrOut[0] != 0) {
        len = hdrOut[0];
        unsigned savedTag = core1_tlsAllocTag;  // src: GUESS (high)
        core1_tlsAllocTag = 0x5b;
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);
        buf = heap->Allocate(payloadSize, 8);
        core1_tlsAllocTag = savedTag;
    }
    struct {
        void* p;
        void* h;
        int n;
    } blk = {buf, heap, len};  // src: GUESS (medium)
    crt_memcpy_s_0c240(buf, payloadSize, src + (hdrLen + 1), payloadSize);
    BGSLoadGameBuffer_SetBuffer(recordPtr, &blk, hdrOut[0], 0);

    Struct_140638680_oldBlock* oldBlock = (Struct_140638680_oldBlock*)*srcSlot;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(oldBlock, 0);
    *srcSlot = 0;
}

// sub_140638800  name: BGSLoadGameSubBuffer::CopyBuffer  // src: FO4_PDB (order: between 140638680 and 140638900; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 164, here 179)
// sub_140638800: serialize typed payload buffer under TLS alloc tag 0x5B
void BGSLoadGameSubBuffer::CopyBuffer(void* src__p) {
    SKD_FN(140638800);
    Struct_1406385f0* out /* src: GUESS (medium) */ = (Struct_1406385f0*)this;
    const Struct_140638800_src* src /* src: GUESS (medium) */ = (const Struct_140638800_src*)src__p;
    TagScope_140638800 tag(0x5B);  // src: GUESS (low) RAII alloc-tag restore
    unsigned len = src->length;  // src: GUESS (medium) payload length at +0x14
    if (len) {
        unsigned hdrLen = GetVariableSizedValueSize(len);  // src: GUESS (medium) header size for len
        BGSSaveLoadBuffer_AllocateBuffer(out, hdrLen + len + 1);
        uint8_t* dst = (uint8_t*)out->buffer;  // src: GUESS (medium) write cursor into new buffer
        *dst = src->payloadType;
        dst += 1;
        ((void (*)(void* buf, unsigned size, void* r8, void* r9))SaveVariableSizedValueToBuffer)(dst, len, nullptr, nullptr);
        memcpy(dst + hdrLen, (const void* const)src->buffer, len);
    }
}
