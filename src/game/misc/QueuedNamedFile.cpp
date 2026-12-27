// QueuedNamedFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueuedNamedFile.h
#include "types/QueuedFile.h"
#include "types/QueuedNamedFile.h"
#include "global_names.h"  // global names
struct QueuedFile;
struct BSStringPool__Entry;
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void* QueuedFile_dtor_c79a0(QueuedFile* self);  // 140fc79a0
extern "C" char DAT_141a69208[];
extern "C" __declspec(dllimport) int strncpy_s(char*, size_t, const char*, size_t);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140fc7f80  name: QueuedNamedFile::~QueuedNamedFile  // src: FO4_PDB (QueuedNamedFile::~QueuedNamedFile, Diaphora partial match (Local affinity, ratio 0.730), agrees with candidate rank 1)
// QueuedNamedFile ctor-style init: set vptr, call sub_140eb1100 on member at +0x38, tail-call sub_140fc79a0.
void** QueuedNamedFile::Destruct() {
    SKD_FN(140fc7f80);
    // first qword is the vtable pointer
    (*(void**)(this)) = QueuedNamedFile_vftable;
    BSFixedString_Release(&this->fileName);
    return (void**)QueuedFile_dtor_c79a0(this);
}

// sub_140fc7fd0  name: QueuedNamedFile::GetDescription  // src: LE_MAP (?GetDescription@QueuedNamedFile@@UBE_NPADI@Z, matched by vtable slot 0x4 of QueuedNamedFile)
// sub_140fc7fd0: copy queued file name (or "Unnamed QueuedNamedFile") into dst; returns whether name was set
unsigned int QueuedNamedFile::GetName(char* dst /* src: GUESS (medium) */, unsigned int maxCount /* src: GUESS (medium) */) {
    SKD_FN(140fc7fd0);
    const char* name = (const char*)(*(void**)&this->fileName);  // src: GUESS (medium) name pointer from fileName
    bool hasName = name != 0;  // src: GUESS (high) true when a name is stored
    name = hasName ? name : "Unnamed QueuedNamedFile";  // fall back to a placeholder when no name is set
    strncpy_s(dst, (size_t)maxCount + 1, name, maxCount);
    return (unsigned int)(bool)(hasName);
}

// sub_140fc8100  name: QueuedNamedFile::`scalar deleting destructor'  // src: LE_MAP (??_GQueuedNamedFile@@UAEPAXI@Z, matched by vtable slot 0x0 of QueuedNamedFile)
QueuedNamedFile* QueuedNamedFile::DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(140fc8100);
    (*(void**)(this)) = QueuedNamedFile_vftable;
    BSFixedString_Release(&this->fileName);  // releases the member string at 0x38
    QueuedFile_dtor_c79a0(this);  // src: GUESS (low)
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x40);
    return this;  // src: GUESS (low)
}
