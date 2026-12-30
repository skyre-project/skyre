// BSAnimNotes: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimNotes.h
#include "polymorphic_object.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/NiStream.h"
#include "types/BSAnimNotes.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiObject.h"
#include "skd_ints.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140f8abd0_noteArray: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8abd0_noteArray;

namespace {
// Struct_140f8aa00_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f8aa00_obj {
    unsigned char _pad_0[0x8];
    unsigned int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunction;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8aa00_obj) == 0x20, "Struct_140f8aa00_obj layout");
}
extern "C" void NiObject_LoadBinary();  // 140edc790
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void NiStream_ReadLinkID(char* self) noexcept;  // 140ee50f0
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
struct NiStream_140f8a900;
extern "C" void NiObject_LinkObject();  // 140edc7a0
extern "C" void* NiStream_GetObjectFromLinkID(NiStream* s);  // 140ee5390
extern "C" long long NiObject_RegisterStreamables(NiObject* self, NiStream* stream);  // 140edc7b0
extern "C" void NiObject_SaveBinary();  // 140edc7d0
extern "C" void* NiObject_ctor(NiObject* self);  // 140edcbc0
extern "C" char DAT_141a5c388[];
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_14331c620[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;
extern "C" unsigned DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// sub_140f8a820  name: BSAnimNotes::LoadBinary  // src: FO4_PDB (BSAnimNotes::LoadBinary, vttail_end sim 0.94)
// sub_140f8a820: refresh a counter via vtable call, then (if count != 0) allocate count*8 bytes into a1+0x10 and call sub_140ee50f0 once per element.
void* BSAnimNotes::LoadBinary_140f8a820(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140f8a820);
    NiBinaryStream* ioStream;  // src: GUESS (medium) (stream's iStr, vtable-called)
    unsigned long long size;  // src: GUESS (medium) (count*8, clamped)
    int i;  // src: GUESS (high) (loop index over numNotes)
    int count;  // src: GUESS (medium) (in/out count for vtable call)
    void* retval;  // src: GUESS (low) (reused for numNotes and noteA)
    NiObject_LoadBinary();
    ioStream = arStream->iStr;
    count = 2;
    *(int*)&ioStream->_absoluteCurrentPos += (((int (*)(char*, char*, int, int*, int))ioStream->_readFn))((char*)ioStream, (char*)&this->numNotes, 2, &count, 1);
    retval = (void*)this->numNotes;
    if ((unsigned short)retval) {
        size = 8ULL * (unsigned short)retval;
        if ((unsigned short)retval > 0x1FFFFFFFFFFFFFFULL)
            size = 0xFFFFFFFFFFFFFFFFULL;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        retval = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);  // src: GUESS (low)
        this->noteA = retval;
    }
    i = 0;
    if (this->numNotes) {
        do {
            NiStream_ReadLinkID((char*)arStream);
            retval = (void*)this->numNotes;
            ++i;
        } while (i < (int)(unsigned short)(unsigned long long)retval);
    }
    return retval;  // src: GUESS (low)
}

// sub_140f8a900  name: BSAnimNotes::LinkObject  // src: FO4_PDB (BSAnimNotes::LinkObject, vttail_end sim 1.00)
// sub_140f8a900: call sub_140edc7a0, then for each of the count entries store sub_140ee5390(a2) into the array at +0x10 and InterlockedIncrement its +8 refcount.
void BSAnimNotes::LinkObject_140f8a900(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140f8a900);
    NiObject_LinkObject();
    int noteIndex = 0;  // src: GUESS (medium)
    if (this->numNotes) {
        // byteOffset steps by one pointer slot per entry
        s64 byteOffset = 0;  // src: GUESS (medium) [retyped byteOffset -> s64: GUESS (confidence: low), read off the code]
        do {
            *(void**)(byteOffset + (char*)this->noteA) = NiStream_GetObjectFromLinkID(arStream);
            // each stored note holds a reference; bump its refcount
            _InterlockedIncrement((volatile long*)(*(char**)((char*)this->noteA + byteOffset) + 8));
            byteOffset += 8;
            ++noteIndex;
        } while (noteIndex < this->numNotes);
    }
}

// sub_140f8a980  name: BSAnimNotes::RegisterStreamables  // src: FO4_PDB (BSAnimNotes::RegisterStreamables, exact hash of the masked bytes, unique on both sides)
// sub_140f8a980: gate on sub_140edc7b0, then call vfunc +0xD0 on each element of a1's pointer array while the result stays nonzero.
long long BSAnimNotes::ProcessNotes(NiStream* arStream /* name src: FO4_PDB */) {
    SKD_FN(140f8a980);
    unsigned int i = 0;  // src: GUESS (high) loop index over numNotes
    // Base-class gate; its result also seeds the loop, so a false gate skips every note.
    long long keepGoing = (unsigned char)NiObject_RegisterStreamables(this, arStream) != 0;  // src: GUESS (medium) continue flag from last vfunc result
    if (this->numNotes) {
        long long off = 0;  // src: GUESS (high) byte offset into the noteA pointer array
        do {
            if (!(unsigned char)keepGoing)
                break;
            void* obj = *(void**)(off + (char*)this->noteA);  // src: GUESS (medium) current note object
            keepGoing = (*(long long (**)(void*, long long))(*(char**)obj + 0xD0))(obj, (long long)arStream);
            ++i;
            off += 8;
        } while (i < this->numNotes);
    }
    return keepGoing;  // src: GUESS (low) last result of the note loop
}

// sub_140f8aa00  name: BSAnimNotes::SaveBinary  // src: FO4_PDB (BSAnimNotes::SaveBinary, Diaphora partial match (Local affinity, ratio 0.770), agrees with candidate rank 1)
// sub_140f8aa00: calls sub_140edc7d0, adds a vtable result into a2[0x54]+8, then dispatches each entry of a1's pointer array through a2's vtable slot 0x60.
unsigned long long BSAnimNotes::SaveBinary(void** arStream /* name src: FO4_PDB */) {
    SKD_FN(140f8aa00);
    NiObject_SaveBinary();
    Struct_140f8aa00_obj* obj = (Struct_140f8aa00_obj*)((void**)arStream)[0x54];  // src: GUESS (low)
    int flags = 2;  // src: GUESS (low) passed by pointer to the vtable call
    unsigned int hits = (((unsigned int (*)(void*, void*, unsigned int, int*, int))obj->writeFunction))(obj, &this->numNotes, 2, &flags, 1);  // src: GUESS (medium)
    obj->position += hits;
    unsigned int noteIdx = 0;  // src: GUESS (high) loop index over noteA
    if (this->numNotes) {
        do {
            ((NiStream*)arStream)->SaveLinkID((NiObject*)((void**)this->noteA)[noteIdx]);
            hits = this->numNotes;
            noteIdx = noteIdx + 1;
        } while (noteIdx < hits);
    }
    return hits;  // src: GUESS (low)
}

// sub_140f8ab90  name: BSAnimNotes::BSAnimNotes  // src: FO4_PDB (BSAnimNotes::BSAnimNotes, exact hash of the masked bytes, unique on both sides)
BSAnimNotes* BSAnimNotes::Construct() {
    SKD_FN(140f8ab90);
    NiObject_ctor(this);
    // set the derived vtable after the base constructor runs
    (*(void**)this) = BSAnimNotes_vftable;
    this->noteA = 0;
    this->numNotes = 0;
    return this;
}

namespace {
// the NiRefObject part of the destructor: its vtable store and live-object count, run when the scope ends
struct NiRefObjectDtor140f8ae70 {
    void** obj;
    explicit NiRefObjectDtor140f8ae70(void* o) : obj((void**)o) {}
    ~NiRefObjectDtor140f8ae70() {
        *obj = NiRefObject_vftable;
        _InterlockedDecrement((volatile long*)NiRefObject_ms_uiObjects);
    }
};
}

// sub_140f8ae70  name: BSAnimNotes::`scalar deleting destructor'  // src: LE_MAP (??_GBSAnimNotes@@UAEPAXI@Z, matched by vtable slot 0x0 of BSAnimNotes; was: BSAnimNotes::~BSAnimNotes (src: FNV_XBOX_PDB))
// body: MUDCRAB (unmapped/support/BSAnimNotes_f8ae70.cpp)
BSAnimNotes* BSAnimNotes::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) freeMemory flag */) noexcept {
    SKD_FN(140f8ae70);
    (*(void**)this) = BSAnimNotes_vftable;
    {
        // the base part runs when this scope ends, after the note array is released
        NiRefObjectDtor140f8ae70 base(this);
        // numNotes is the element count; each slot is a pointer to a notify object
        for (unsigned idx = 0; idx < this->numNotes; idx = idx + 1) {
            char* el = ((char**)this->noteA)[(unsigned long long)idx];  // src: GUESS (medium)
            if (el)
                ((PolymorphicObject*)el)->DeletingDtor(1);
        }
        Opaque_140f8abd0_noteArray* arr = (Opaque_140f8abd0_noteArray*)this->noteA;  // src: GUESS (medium) element array to free
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(arr, 0);
    }
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x20);
    return this;
}

// sub_140f8aab0  name: BSAnimNotes::CreateObject  // src: FO4_PDB (?CreateObject@BSAnimNotes@@SAPEAVNiObject@@XZ, matched within its source file (tools: small pool), confidence: medium: score 10.6, gap 6.2)
// Allocates a 0x20-byte BSAnimNotes object under a TLS tag scope; runs base ctor, sets vtable and fields; returns it or null.
// static
BSAnimNotes* BSAnimNotes::CreateObject() {
    SKD_FN(140f8aab0);
    unsigned tlsIndex = g_tls_index;  // src: GUESS (medium)
    char* tagSlot = *(char**)((char*)__readgsqword(0x58) + (unsigned long long)tlsIndex * 8) + 0x768;  // src: GUESS (medium)
    TagScope tagGuard((unsigned*)tagSlot, 0x3F);  // src: GUESS (low)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    BSAnimNotes* obj = (BSAnimNotes*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    BSAnimNotes* result = obj;  // src: GUESS (medium)
    if (obj) {
        ((NiObject * (*)(NiObject * self)) NiObject_ctor)(obj);
        (*(void**)obj) = BSAnimNotes_vftable;
        obj->noteA = 0;
        obj->numNotes = 0;
    } else {
        result = 0;
    }
    return result;
}
