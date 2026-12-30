// name: BSTArray_PushBack  // src: GUESS (confidence: medium) (appends at end pointer if not full, else grows; advances end by 0xF8)
// sub_14011c9c0: if cursor==end tail-call grow(v,cursor,val); else r=construct(cursor,val); cursor+=0xF8; return r

namespace {
// Struct_14011c9c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14011c9c0_p {
    unsigned char _pad_0[0x8];
    char* end;                        // 08  src: GUESS (medium)
    char* capacityEnd;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14011c9c0_p) == 0x18, "Struct_14011c9c0_p layout");
}
struct Vec;
extern "C" char* std_vector_Emplace_reallocate_1db90(Vec* v, char* where, const void* val);  // 14011db90
extern "C" char* sub_14011e180(char* self, const char* src);

extern "C" char* sub_14011c9c0(Vec* v, const void* val) {
  Struct_14011c9c0_p* p = (Struct_14011c9c0_p*)v;
  if (p->capacityEnd == p->end)
    return std_vector_Emplace_reallocate_1db90(v, p->end, val);
  char* r = sub_14011e180(p->end, (const char*)val);
  p->end += 0xF8;
  return r;
}
