// name: UIContainer::SetContent  // src: GUESS (confidence: medium) (replaces owned content, relinks to children vector)
// sub_1415f1cd0 -- UI container: set the (owned) content widget at this+0x70.  If it changes, the
// old content is detached (virtual slot 0x68 on this) and destroyed (its vtbl slot 0, flag 1).  The
// new content gets its parent link (+0x30) set and is INSERTED AT THE FRONT of the children
// vector at this+0x38 {first +0x38, last +0x40, end +0x48} (grow path sub_14012cb60, else memmove
// shift), then the layout refresh sub_1415f1f60(this, *(int*)(this+0x64)) runs.
#include "types/UI_image.h"
#include "polymorphic_object.h"
#include "types/UI_Button3.h"

namespace {
// Struct_1415f1cd0_content_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415f1cd0_content_2 {
    unsigned char _pad_0[0x30];
    void* parent;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f1cd0_content_2) == 0x38, "Struct_1415f1cd0_content_2 layout");
}

namespace {
// Struct_1415f1cd0_content: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f1cd0_content {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    void* parent;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1415f1cd0_content) == 0x38, "Struct_1415f1cd0_content layout");
}

namespace {
// Struct_1415f1cd0_vec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415f1cd0_vec {
    long long first;                    // 00  src: GUESS (medium)
    long long last;                    // 08  src: GUESS (medium)
    long long capacityEnd;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415f1cd0_vec) == 0x18, "Struct_1415f1cd0_vec layout");
}

extern "C" void* crt_memmove(void* dst, const void* src, unsigned long long n);  // 1415a97f2: memmove thunk
extern "C" void* std_vector_void_Reallocate_insert_2cb60(void* vec, void* where, void* val);  // 14012cb60

extern "C" void sub_1415f1cd0(UI_Button3* self, Struct_1415f1cd0_content_2* content /* src: GUESS (high) */) {
    if ((long long)self->image3 != (long long)content) {
        if (self->image3 != nullptr) {
            ((void (*)(void*))(((void**)(*(void**)self)))[0x68 / 8])(self);
            Struct_1415f1cd0_content* old = (Struct_1415f1cd0_content*)self->image3;  // src: GUESS (medium) old content widget
            if (old) ((PolymorphicObject*)old)->DeletingDtor(1);
        }
        self->image3 = content;
        if (content != 0) {
            Struct_1415f1cd0_vec* vec = (Struct_1415f1cd0_vec*)&self->childrenBegin;  // src: GUESS (medium) children vector {first, last, end}
            content->parent = self;
            long long* last = (long long*)vec->last;  // src: GUESS (high) vector end-of-used pointer
            long long* first = (long long*)vec->first;  // src: GUESS (high) vector begin pointer
            UI_image* local = (UI_image*)content;  // src: GUESS (low) spill of content for by-reference insert
            if ((long long*)vec->capacityEnd != last) {
                if (first == last) {
                    *last = (long long)content;
                    vec->last = vec->last + 8;
                } else {
                    *last = last[-1];
                    vec->last = vec->last + 8;
                    unsigned long long size = (long long)last - 8 - (long long)first;  // src: GUESS (medium) bytes to shift
                    crt_memmove((char*)last - size, first, size);
                    *first = (long long)content;
                }
            } else {
                std_vector_void_Reallocate_insert_2cb60(vec, first, &local);
            }
            self->SetState(self->unk64);
        }
    }
}
