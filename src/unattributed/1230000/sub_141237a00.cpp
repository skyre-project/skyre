// name: WriteVector3ToInterface  // src: GUESS (confidence: low) (Three float components of self are passed one by one to the same vtable slot +8 on obj, like a 3-flo)
// Calls obj->vfunc[+8](obj, self[0]), then self[1], then tail-calls with self[2].

namespace {
// Struct_141237a00_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141237a00_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141237a00_obj) == 0x8, "Struct_141237a00_obj layout");
}

typedef void (*VFloatFn)(void*, float);
extern "C" void sub_141237a00(float* self, Struct_141237a00_obj* obj /* src: GUESS (low) (object whose vtable slot +8 takes a float) */) {
    (*(VFloatFn*)(((char*)obj->unk00) + 8))(obj, self[0]);
    (*(VFloatFn*)(((char*)obj->unk00) + 8))(obj, self[1]);
    (*(VFloatFn*)(((char*)obj->unk00) + 8))(obj, self[2]);
}
