// BSAnimNoteReceiver: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimNoteReceiver.h
#include "types/NiRefObject.h"
#include "types/Struct_1402212d0.h"
#include "types/BSAnimNoteReceiver.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140220f10_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140220f10_item;

// Opaque_140221470_note: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140221470_note;
extern "C" char DAT_141803418[];
extern "C" char DAT_141803408[];
extern "C" char DAT_1418033f0[];
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
namespace {
struct Ref {
    char* p;
    ~Ref() {
        if (p && ((_InterlockedExchangeAdd((volatile long*)(p + 0x28), -1) - 1) & 0x3FF) == 0)
            ((NiRefObject*)(p + 0x20))->DeleteThis();
    }
};
}

// sub_140220f10  name: BSAnimNoteReceiver::~BSAnimNoteReceiver  // src: GUESS (confidence: medium) (resets vtables, drains note-slot array with sized frees, then releases the array; class taken from t)
// BSAnimNoteReceiver ctor-dtor body: reset vtable, drain note-slot array, release array.
void** BSAnimNoteReceiver::Destruct() {
    SKD_FN(140220f10);
    try {
        *(void***)this = (void**)BSAnimNoteReceiver_vftable;
        unsigned short count = this->receiverTypeCount;  // src: GUESS (medium)
        if (count) {
            s64 remaining = count;  // src: GUESS (medium)
            do {
                unsigned short slotCount = this->receiverTypeCount;  // src: GUESS (medium)
                Opaque_140220f10_item* item;  // src: GUESS (medium)
                if (slotCount) {
                    unsigned short newCount = slotCount - 1;  // src: GUESS (medium)
                    this->receiverTypeCount = newCount;
                    void** slots = (void**)this->receiverTypeEntries;  // src: GUESS (medium)
                    item = (Opaque_140220f10_item*)slots[newCount];
                    slots[newCount] = 0;
                    if (item)
                        this->receiverTypeUsedCount += 0xffff;
                } else {
                    item = 0;
                }
                operator_delete_sized(item, 0x10);
                --remaining;
            } while (remaining);
        }
        *(void***)&this->animNoteReceiverTypes = (void**)NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_Ptr_vftable;
        crt_NiFree((char*)this->receiverTypeEntries);
        *(void***)this = (void**)IBSAnimNoteReceiver_vftable;
        return (void**)IBSAnimNoteReceiver_vftable;
    } catch (...) {
        throw;
    }
}

// sub_1402212d0  name: BSAnimNoteReceiver::Update  // src: LE_MAP (?Update@BSAnimNoteReceiver@@UAEXPAVBSAnimNote@@@Z, matched by vtable slot 0x1 of BSAnimNoteReceiver)
// sub_1402212d0: scan a1's handler table; on key match, fetch an object via sub_14017ed00, dispatch it, release it.
void BSAnimNoteReceiver::Update(Struct_1402212d0* anim /* src: GUESS (low) */) {
    SKD_FN(1402212d0);
    for (unsigned i = 0; i < this->receiverTypeCount; ++i) {  // src: GUESS (high) loop index over handler table
        unsigned long long offset /* src: GUESS (medium) byte offset of entry i */ = 8ULL * i;
        if (*(int*)(*(char**)(offset + (char*)this->receiverTypeEntries)) == anim->unk10) {
            unsigned handle /* src: GUESS (medium) */ = this->ownerHandle;
            char* obj /* src: GUESS (medium) */ = 0;
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &obj);
            Ref g;  // src: GUESS (medium) scope guard releasing obj
            g.p = obj;
            if (obj)
                (*(void (**)(void*, void*))(*(char**)(offset + (char*)this->receiverTypeEntries) + 8))(obj, anim);
        }
    }
}

// sub_140221470  name: BSAnimNoteReceiver::`scalar deleting destructor'  // src: LE_MAP (??_GBSAnimNoteReceiver@@UAEPAXI@Z, matched by vtable slot 0x0 of BSAnimNoteReceiver)
// BSAnimNoteReceiver scalar deleting dtor: drain note-receiver array, free array, optional sized delete.
BSAnimNoteReceiver* BSAnimNoteReceiver::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140221470);
    try {
        *(char**)this = BSAnimNoteReceiver_vftable;
        unsigned short noteCount = this->receiverTypeCount;  // src: GUESS (medium)
        if (noteCount) {
            u64 remaining = noteCount;  // src: GUESS (medium)
            do {
                unsigned short curCount = this->receiverTypeCount;  // src: GUESS (medium)
                Opaque_140221470_note* note;  // src: GUESS (medium)
                if (curCount) {
                    unsigned short newCount = curCount - 1;  // src: GUESS (medium)
                    this->receiverTypeCount = newCount;
                    char* noteArray = (char*)this->receiverTypeEntries;  // src: GUESS (medium)
                    note = (Opaque_140221470_note*)*(char**)(noteArray + 8 * newCount);
                    *(char**)(noteArray + 8 * newCount) = 0;
                    // a popped note is live, so drop the live count kept at 0x24
                    if (note)
                        this->receiverTypeUsedCount = this->receiverTypeUsedCount - 1;
                } else {
                    note = 0;
                }
                // release each popped note receiver (size 0x10)
                operator_delete_sized(note, 0x10);
                --remaining;
            } while (remaining);
        }
        *(char**)&this->animNoteReceiverTypes = NiTArray_BSAnimNoteReceiver_BSAnimNoteReceiverType_Ptr_vftable;
        crt_NiFree((char*)this->receiverTypeEntries);  // src: GUESS (low)
        *(char**)this = IBSAnimNoteReceiver_vftable;
        // bit 0 set: sized delete of this object (size 0x28)
        if ((flags & 1) != 0)
            operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;  // src: GUESS (low)
}
