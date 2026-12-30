// name: SharedPtrControlBlock_Decref  // src: GUESS (confidence: medium) (interlocked decrement of strong count at +8, then weak count at +0xC, virtual destroy/delete calls)
// sub_14010bd30 -- shared_ptr control block _Decref with speculative devirtualization for vtbl_141b59768
#include <intrin.h>

namespace {
// Struct_14010bd30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010bd30_p {
    char* unk00;                        // 00
    int unk08;                          // 08
    int unk0C;                          // 0C
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14010bd30_p) == 0x18, "Struct_14010bd30_p layout");
}

namespace {
struct Obj;
}

extern "C" char vtbl_141b59768[];
extern "C" void sub_1415e45a0(Obj* self);

extern "C" void sub_14010bd30(void* refObject /* src: GUESS (low) */) {
  Struct_14010bd30_p* p = (Struct_14010bd30_p*)refObject;
  if (_InterlockedExchangeAdd((volatile long*)&p->unk08, -1) == 1) {
    char* vt = p->unk00;
    void (*destroy)(void*) = *(void (**)(void*))vt;
    if (vt == vtbl_141b59768) {
      sub_1415e45a0((Obj*)&p->unk10);
    } else {
      destroy(p);
    }
    if (_InterlockedExchangeAdd((volatile long*)&p->unk0C, -1) == 1) {
      char* vt2 = p->unk00;
      void (*delete_this)(void*) = *(void (**)(void*))(vt2 + 8);
      if (vt2 == vtbl_141b59768) {
        (*(void (**)(void*, unsigned int))(vt2 + 0x10))(p, 1);
      } else {
        delete_this(p);
      }
    }
  }
}
