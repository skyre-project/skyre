// Likes: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Likes.h
#include "types/UI_Text3.h"
#include "types/UI_image.h"
#include "types/Likes.h"
#include "mem_tag_ref_rwlock_assign.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b58118[];
extern "C" char DAT_141b59880[];
extern "C" char DAT_141b58020[];
extern "C" void  std_string_assign_0d1b0(void*, void*, long long);  // 14010d1b0
extern "C" void* UI_Text3_ctor(void*, void*, void*, long long, void*);  // 1415e8bd0
struct V4 { float a, b, c, d; };
struct Str { char buf[0x10]; void* ptr; long long cap; };
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_140119320  name: Likes::Likes  // src: GUESS (confidence: high) (writes Likes vtable to self, builds base widget, allocates child UI objects, returns this)
// sub_140119320 -- construct a "Likes" UI widget: init the base with a layout rect
// (250x80), set the Likes vtable, then lazily allocate two child objects via the
// MemoryManager (a UI_image3 at +0x58, and a labelled element at +0x60 built from an
// empty string + a 1x1 rect). self+0x50 = 0x10. The -2 EH frame comes from the throwing
// child constructors / string build.
void* Likes::Construct(void* parentWidget /* src: GUESS (medium) */) {
    SKD_FN(140119320);
    try {
        V4 rect = { 0.0f, 0.0f, 250.0f, 80.0f };
        this->UI_element::Construct(parentWidget, 0, (const float*)&rect);

        *(void**)this = &Likes_vftable;

        UI_image* a = (UI_image*)MMAlloc(0xb8);
        void* child1 = 0;
        if (a != 0) {
            a->Construct((void*)this);
            *(void**)a = &UI_image3_vftable;
            child1 = (void*)a;
        }
        this->unk58 = child1;

        UI_Text3* b = (UI_Text3*)MMAlloc(0xf8);
        void* child2 = 0;
        if (b != 0) {
            Str s;
            s.ptr = 0;
            s.cap = 0xf;
            s.buf[0] = 0;
            std_string_assign_0d1b0(&s, &str_Empty_19, 0);

            rect.a = 0.0f; rect.b = 0.0f; rect.c = 1.0f; rect.d = 1.0f;
            child2 = UI_Text3_ctor((void*)b, (void*)this, &s, 0, &rect);
        }
        *(void**)&this->unk60 = child2;

        this->unk50 = 0x10;
    } catch (...) {
        throw;
    }
    return (void*)this;
}

// sub_140119470  name: Likes::~Likes  // src: GUESS (confidence: high) (slot 0 of Likes vtable; calls Destruct body then frees 0x68-byte self when flag&1)
long long Likes::DeletingDtor(unsigned int flag) {
    SKD_FN(140119470);
  this->Destruct();
  if ((flag & 1) != 0)
    operator_delete_sized((long long*)this, 0x68);
  return (long long)((long long*)this);
}
