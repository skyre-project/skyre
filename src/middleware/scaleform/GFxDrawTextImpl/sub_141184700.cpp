// name: GFxDrawTextImpl::SetRendererString  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 2 matched callees agree; declared void GFxDrawTextImpl::SetRendererString(GString const &))
#include "types/GString.h"
#include "types/GFxDrawTextImpl.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_141184700_recSlot: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_141184700_recSlot {
    unsigned char _pad_0[0x50];
    unsigned long long stringPointer;  // 50  src: GUESS (medium)
    unsigned char _pad_58[0x14];
    unsigned char validFlags;  // 6C  src: GUESS (medium)
};
}

namespace {
// Struct_141184700_newRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141184700_newRec {
    unsigned char _pad_0[0x8];
    int floatData;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x44];
    unsigned long long stringPointer;           // 50  src: GUESS (medium)
    unsigned long long floatPointer;           // 58  src: GUESS (medium)
    unsigned long long vectorPointer;           // 60  src: GUESS (medium)
    int vectorCount;                          // 68  src: GUESS (medium)
    unsigned char validFlags;                // 6C  src: GUESS (medium)
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_141184700_newRec) == 0x70, "Struct_141184700_newRec layout");
}
extern "C" void GString_ctor_fc9d0(void* self, void* v);  // 140cfc9d0
extern "C" void GAutoPtr_GFxDrawTextImpl_UserRendererData_assign(void* slot, void* v);  // 141180990
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0

// sub_141184700: lazily allocates/initialises a 0x70-byte record at this+0x68, then links and returns (*rec & ~3) + 0xC stored at rec+0x50.
extern "C" unsigned long long sub_141184700(GFxDrawTextImpl* self, GString* src /* src: GUESS (medium) */) {
    void** recSlot = &self->userRendererData;  // src: GUESS (medium) record pointer slot at this+0x68
    unsigned long long* rec = (unsigned long long*)*recSlot;  // src: GUESS (medium) lazily created record
    if (!rec) {
        void* allocator = ((self->heap));  // src: GUESS (low) object whose vtable slot 0x50 allocates
        void* allocated = (*(void* (**)(void*, unsigned int, int))(*(char**)allocator + 0x50))(allocator, 0x70, 0);  // src: GUESS (low)
        Struct_141184700_newRec* newRec = (Struct_141184700_newRec*)allocated;  // src: GUESS (medium) new 0x70-byte record
        if (allocated) {
            ((void (*)(void* p))GString_ctor_fc9d0)(allocated);  // src: GUESS (low)
            newRec->floatData = 0;
            newRec->stringPointer = 0;
            newRec->floatPointer = 0;
            newRec->vectorPointer = 0;
            newRec->vectorCount = 0;
            newRec->validFlags = 0;
        } else {
            newRec = 0;
        }
        GAutoPtr_GFxDrawTextImpl_UserRendererData_assign(recSlot, newRec);
        rec = (unsigned long long*)*recSlot;
    }
    GString_assign_fd1f0(rec, (unsigned long long*)src);
    ((Struct_141184700_recSlot*)(*recSlot))->validFlags |= 1;  // flag: record in use
    unsigned long long result = (*(unsigned long long*)*recSlot & 0xFFFFFFFFFFFFFFFCULL) + 0xC;  // src: GUESS (medium) pointer with low tag bits masked, plus 0xC
    ((Struct_141184700_recSlot*)(*recSlot))->stringPointer = result;
    return result;
}
