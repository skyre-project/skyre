// name: BSStringArray_SetAt  // src: GUESS (confidence: low) (zeroes a 16-byte slot at index a2 of *a1, then calls a string-assign helper with src)
// sub_14010f950: zero a 16-byte slot in the array at *a1 (index a2) and call sub_14010d710(slot, src, 0).

namespace {
// Struct_14010f950_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14010f950_v {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14010f950_v) == 0x10, "Struct_14010f950_v layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" bool sub_14010f950(unsigned long long* arrayBase /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */, long long unusedArg /* src: GUESS (low) */, const char* src /* src: GUESS (medium) */) {
  try {
    Struct_14010f950_v* v = (Struct_14010f950_v*)((char*)(*arrayBase) + ((unsigned long long)index << 4));
    v->unk00 = 0;
    v->unk08 = 0;
    return BSString_Set_0d710((BSStr*)v, src, 0);
  } catch (...) {
    throw;
  }
}
