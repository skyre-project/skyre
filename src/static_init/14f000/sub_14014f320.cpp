// name: IngredientItem::RevertSharedData  // src: FO4_PDB (order: between 14014ee70 and 14014f3b0; position, no other candidate close, 1 direct neighbour paired; FO4 size 158, here 123)
// Walks the 16-byte entry table at DAT_1420766e8 (count DAT_1420766cc), releasing live entries and resetting the count mirrors.

namespace {
// Struct_14014f320_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14014f320_p {
    unsigned char _pad_0[0x8];
    long long next;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14014f320_p) == 0x10, "Struct_14014f320_p layout");
}
extern "C" void* DAT_1420766e8;
extern "C" int DAT_1420766cc;
extern "C" int DAT_1420766d0;
extern "C" int DAT_1420766d4;
extern "C" void EmptyFunction_4fd80();  // 14014fd80

extern "C" void sub_14014f320() {
  Struct_14014f320_p* p = (Struct_14014f320_p*)DAT_1420766e8;
  int esi, edi;
  if (p) {
    esi = DAT_1420766cc;
    edi = esi;
    if (esi) {
      esi = 0;
      do {
        --edi;
        if (p->next != 0) {
          ((void (*)(void*, void*))EmptyFunction_4fd80)(p, p);
          p->next = 0;
        }
        ++p;
      } while (edi);
      esi = DAT_1420766cc;
    }
  } else {
    esi = 0;
    DAT_1420766cc = 0;
  }
  DAT_1420766d0 = esi;
  DAT_1420766d4 = esi;
}
