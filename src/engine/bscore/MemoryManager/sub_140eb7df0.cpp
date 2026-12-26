// name: BSArchive::~BSArchive  // src: GUESS (confidence: medium) (resets vptrs, frees entry list via MemoryManager, deletes CS, tail-calls BSFile::~BSFile)
#include "types/MemoryManager.h"
#include "types/BSFile.h"
#include "types/Archive.h"
#include "types/NiFile.h"
#include <intrin.h>
// Archive teardown: reset vptrs, free entry list via MM, delete CS, tail-call base cleanup.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140eb7df0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb7df0_self {
    unsigned char _pad_0[0x180];
    void* unk180;  // 180
};
static_assert(sizeof(Struct_140eb7df0_self) == 0x188, "Struct_140eb7df0_self layout");
}

// Opaque_140eb7df0_entryPtr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb7df0_entryPtr;

// Opaque_140eb7df0_listHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140eb7df0_listHead;

extern "C" char DAT_141a423f0[];
extern "C" char DAT_141a42490[];
extern "C" char DAT_1417fffb8[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" volatile long DAT_14331c620;

extern "C" void Archive_DeleteDirectoryStringArray(Archive* self);  // 140eb92d0
extern "C" void Archive_DeleteFilenameStringArray(Archive* self, bool keepList);  // 140eb93b0
extern "C" NiFile* BSFile_Close_beb50(BSFile* self);  // 140ebeb50

extern "C" NiFile* sub_140eb7df0(Archive* self /* src: GUESS (high) */) {
    // Reset vptrs to the base-class tables before tearing down members.
    *(void**)self = Archive_vftable;
    ((Struct_140eb7df0_self*)self)->unk180 = Archive_vftable_NiRefObject;
    Archive_DeleteDirectoryStringArray(self);
    Archive_DeleteFilenameStringArray(self, 0);
    if (!(self->archiveFlags & 4)) {
        if (self->directoryEntries) {
            // Free each entry in the list through the MemoryManager, then the list block itself.
            for (size_t entryIndex = 0; (unsigned)entryIndex < self->directories; entryIndex = (unsigned)entryIndex + 1) {
                Opaque_140eb7df0_entryPtr* entryPtr = (Opaque_140eb7df0_entryPtr*)*(void**)((char*)self->directoryEntries + entryIndex * 0x18 + 0x10);  // src: GUESS (medium)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(entryPtr, 0);
            }
            Opaque_140eb7df0_listHead* listHead = (Opaque_140eb7df0_listHead*)self->directoryEntries;  // src: GUESS (medium)
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(listHead, 0);
        }
        self->directoryEntries = 0;
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)(&self->archiveCriticalSection));
    ((Struct_140eb7df0_self*)self)->unk180 = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return BSFile_Close_beb50((BSFile*)self);
}
