// name: bnet::CallbackParams::CallbackParams_MoveText  // src: GUESS (confidence: medium) (Move-constructs a record at a1 from a2: a leading qword, an inline-storage vector at +8 (bytes taken over from the source when it is heap-backed))
// locals: src: GUESS (confidence: medium) (named from their use)
// Move-constructs a record at a1 from a2: a leading qword, an inline-storage vector at +8 (bytes taken over
// from the source when it is heap-backed, otherwise copied via the vector helper), scalars at +0x828.., and
// two sub-objects copied at +0x838 / +0xA48.
#include <intrin.h>

namespace {
// Struct_1412d15b0_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412d15b0_v4 {
    unsigned char _pad_0[0x20];
    char inlineBuffer;                         // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d15b0_v4) == 0x21, "Struct_1412d15b0_v4 layout");
}

namespace {
// Struct_1412d15b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412d15b0_a1 {
    unsigned char _pad_0[0x828];
    long long unk828;                   // 828
    int unk830;                         // 830
    int unk834;                         // 834
    unsigned char _pad_838[0x420];
    long long unkC58;                   // C58
};
static_assert(sizeof(Struct_1412d15b0_a1) == 0xC60, "Struct_1412d15b0_a1 layout");
}

extern "C" void FixedString_2047_Append(long long* dst, char* src, unsigned long long n);  // 1412716a0
extern "C" char* FixedString_511_FixedString_Move(char* dst, char* src);  // 1412811d0

#define CALL(x) do { try { x; } catch (...) { throw; } } while (0)

extern "C" char* sub_1412d15b0(char* self, char* object /* src: GUESS (low) */)
{
  {
    *(long long*)self = *(long long*)object;
    long long* entry = (long long*)(self + 0x8);
    long long* sourceText = (long long*)(object + 0x8);
    entry[0] = 0;
    entry[1] = 0;
    entry[2] = 0;
    entry[3] = 0;
    ((Struct_1412d15b0_v4*)entry)->inlineBuffer = 0;
    _ReadWriteBarrier();
    entry[1] = entry[0];
    if (sourceText[2] != sourceText[0]) {
      if (entry != sourceText) {
        entry[0] = sourceText[0];
        entry[1] = sourceText[1];
        entry[2] = sourceText[2];
        sourceText[0] = 0;
        sourceText[1] = 0;
        sourceText[2] = 0;
      }
      entry[3] = sourceText[3];
    } else {
      CALL(FixedString_2047_Append(entry, (char*)(sourceText + 4), sourceText[3]));
    }
    sourceText[3] = 0;
    ((Struct_1412d15b0_v4*)sourceText)->inlineBuffer = 0;
    sourceText[1] = sourceText[0];
    ((Struct_1412d15b0_a1*)self)->unk828 = ((Struct_1412d15b0_a1*)object)->unk828;
    ((Struct_1412d15b0_a1*)self)->unk830 = ((Struct_1412d15b0_a1*)object)->unk830;
    ((Struct_1412d15b0_a1*)self)->unk834 = ((Struct_1412d15b0_a1*)object)->unk834;
    CALL(FixedString_511_FixedString_Move(self + 0x838, object + 0x838));
    CALL(FixedString_511_FixedString_Move(self + 0xA48, object + 0xA48));
    ((Struct_1412d15b0_a1*)self)->unkC58 = ((Struct_1412d15b0_a1*)object)->unkC58;
  }
  return self;
}
