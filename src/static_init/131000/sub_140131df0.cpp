// name: UninitializedMoveCallableRange  // src: GUESS (confidence: low) (moves 0x40-byte callable wrappers into dest with backout guard, cloning inline impls via vtbl)
// sub_140131df0 -- uninitialized-move of 0x40-byte callable wrappers [first,last) to `dest` with a
// backout guard. Each element ends in an impl pointer (+0x38): if it points at the element's own inline
// storage it is cloned into the destination (vtbl[1]) and the old impl destroyed (vtbl+0x20), otherwise the
// pointer is just taken over; the source pointer is cleared.

namespace {
// Struct_140131df0_first: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140131df0_first {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140131df0_first) == 0x40, "Struct_140131df0_first layout");
}

namespace {
// Struct_140131df0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140131df0_d {
    unsigned char _pad_0[0x38];
    void* impl;                        // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140131df0_d) == 0x40, "Struct_140131df0_d layout");
}
extern "C" void dtor_140131df0(void* e);

namespace {
struct Backout {
  char* first;
  char* last;
  void* al;
  ~Backout() {
    for (char* p = first; p != last; p += 0x40) dtor_140131df0(p);
  }
  char* release() {
    first = last;
    return last;
  }
};
}  // namespace

extern "C" char* sub_140131df0(void* al, Struct_140131df0_first* first, char* last, char* dest) {
  Backout g;
  g.first = dest;
  g.last = dest;
  g.al = al;
  for (; (char*)first != last; ++first) {
    Struct_140131df0_d* d = (Struct_140131df0_d*)g.last;
    d->impl = 0;
    void** impl = *(void***)&first->impl;
    if (impl != 0) {
      if (impl == (void**)first) {
        d->impl = ((void* (*)(void*, void*))(*(void***)impl)[1])(impl, d);
        impl = *(void***)&first->impl;
        if (impl == 0) {
          g.last += 0x40;
          continue;
        }
        ((void (*)(void*, bool))(*(void***)impl)[0x20 / 8])(impl, impl != (void**)first);
      } else {
        d->impl = impl;
      }
      first->impl = 0;
    }
    g.last += 0x40;
  }
  return g.release();
}
