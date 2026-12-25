// name: InitStringPairEntry  // src: GUESS (confidence: low) (writes a 0x28-byte record at a1[a2] and assigns two string fields via sub_14010d710, returning the s)
// sub_1401123f0: init 0x28-byte record {str,(ptr),ptr,str,dword} from a4 (two BSStr assigns); returns second result.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401123f0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401123f0_a4 {
    char* unk00;                        // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    char* unk18;                        // 18
};
static_assert(sizeof(Struct_1401123f0_a4) == 0x20, "Struct_1401123f0_a4 layout");
}

namespace {
// Struct_1401123f0_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401123f0_rbx {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1401123f0_rbx) == 0x28, "Struct_1401123f0_rbx layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" bool sub_1401123f0(char** array /* src: GUESS (medium) */, unsigned index /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */, Struct_1401123f0_a4* object /* src: GUESS (low) */) {
    try {
        Struct_1401123f0_rbx* rbx = (Struct_1401123f0_rbx*)(*array + 0x28ULL * index);
        rbx->unk00 = 0;
        rbx->unk08 = 0;
        const char* rdx = (const char*)object->unk00 ? (const char*)object->unk00 : str_Empty_19;
        BSString_Set_0d710(rbx, rdx, 0);
        rbx->unk10 = object->unk10;
        rbx->unk18 = 0;
        rbx->unk20 = 0;
        const char* rdi = (const char*)object->unk18 ? (const char*)object->unk18 : str_Empty_19;
        return BSString_Set_0d710((char*)&rbx->unk18, rdi, 0);
    } catch (...) {
        throw;
    }
}
