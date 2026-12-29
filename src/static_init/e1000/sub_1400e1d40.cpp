// name: InitTypeInfoRecord  // src: GUESS (confidence: low) (fills name, "!"-name, two fn ptrs, size 0x20 into globals; no class identifiable)
// sub_1400e1d40: init type-info record (name, "!"-name, fn ptrs, result of sub_140c49630, size 0x20)
#include "global_names.h"  // global names
struct Opaque_1400e1d40_r;
extern "C" void* GetGlobal_49630();  // 140c49630
extern "C" void hkxEdgeSelectionChannel_dtor_47580(char* a);  // 140c47580
extern "C" void sub_140c475a0(char* a);
extern "C" char DAT_141a15840[];
extern "C" char str_141a15858[];
extern "C" void* DAT_1432727c0;
extern "C" void* DAT_1432727c8;
extern "C" void* DAT_1432727d0;
extern "C" void* DAT_1432727d8;
extern "C" void* DAT_1432727e0;
extern "C" long long DAT_1432727e8;

extern "C" void* sub_1400e1d40() {
    Opaque_1400e1d40_r* r = (Opaque_1400e1d40_r*)(GetGlobal_49630());
    DAT_1432727e0 = r;
    hkxEdgeSelectionChannelTypeInfo = str_hkxEdgeSelectionChannel;
    DAT_1432727c8 = str_hkxEdgeSelectionChannel_2;
    DAT_1432727d0 = (void*)hkxEdgeSelectionChannel_dtor_47580;
    DAT_1432727d8 = (void*)sub_140c475a0;
    DAT_1432727e8 = 0x20;
    return r;
}
