// name: GRefCountImpl::`scalar deleting destructor'  // src: LE_MAP (??_GGRefCountImpl@@UAEPAXI@Z, matched by vtable slot 0x0 of GRefCountImpl)
// sub_140121990: calls base dtor sub_140cf3100(this); if (flags & 1) frees this with size 0x10 via sub_1415a743c; returns this.
struct Opaque_140121990_a1;
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

extern "C" void* sub_140121990(Opaque_140121990_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
  GRefCountImplCore_dtor_f3100((void**)self);
  if ((flags & 1) != 0)
    operator_delete_sized(self, 0x10);
  return self;
}
