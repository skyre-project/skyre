// QueuedFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedFile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with QueuedFile.cpp.
#include "types/QueuedReference.h"
#include "types/QueuedFile.h"
#include "mem_tag_field_vcall.h"
#include "global_names.h"  // global names
extern "C" char vtbl_1417eeea8[];
extern "C" char vtbl_141a691a0[];
extern "C" long DAT_14331f568;

// sub_140fc7900  name: QueuedFile::QueuedFile  // src: LE_MAP (??0QueuedFile@@QAE@W4IO_TASK_PRIORITY@@PAV0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140fc7900 -- QueuedFile ctor: BSTask base (vptr 1417eeea8, counters, lock-inc global DAT_14331f568, priority byte p into +0x10 bits 16..23),
// then vptr = vtbl_141a691a0, zero +0x20/+0x28/+0x30, sub_140fc8190((QueuedFile*)this, arg), [0x18] = current allocation tag (TLS +0x768).
QueuedFile* QueuedFile::Construct_140fc7900(unsigned char priority /* src: GUESS (medium) */, QueuedReference* arg /* src: GUESS (low) */) {
    SKD_FN(140fc7900);
    // BSTask base vptr is written at offset 0 before QueuedFile's own vtable
    *(void**)this = vtbl_1417eeea8;
    this->refCount = 0;
    _ReadWriteBarrier();
    this->taskState = 0;
    *(uint64_t*)&this->priority = 0;
    _InterlockedIncrement(&g_QueuedReference_AttachDistant3D_data);
    *(uint64_t*)&this->priority = (unsigned long long)priority * 0x10000 + (*(uint64_t*)&this->priority & 0xffffffffff00ffffULL);
    *(void**)this = vtbl_141a691a0;
    this->parent = nullptr;
    this->children = 0;
    // only the low 4 bytes of the 8-byte field are written here
    *(unsigned*)&this->additionalParents = 0;
    this->SetParent(arg);
    this->context = core1_tlsAllocTag;
    return this;
}
