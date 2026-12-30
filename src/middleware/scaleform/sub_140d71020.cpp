// name: GBoolFormatter::Convert  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000; declared void GBoolFormatter::Convert(void))
#include "types/GBoolFormatter.h"
#include "global_names.h"  // global names
extern "C" char DAT_141836cb8[];
extern "C" char DAT_141836cb0[];

struct SV_140d71020 {
    const char* p;
    unsigned long long n;
};

extern "C" void sub_140d71020(GBoolFormatter* boolFormatter /* src: GUESS (high) */) {
    if (!boolFormatter->IsConverted) {
        unsigned char v = ((char*)boolFormatter)[0x18];
        if (!(v & 2)) {
            unsigned char b = v & 1;
            SV_140d71020 f, t;
            if (b) {
                t.p = str_true;
                t.n = 4;
            } else {
                f.n = 5;
                f.p = str_false;
            }
            SV_140d71020* src = b ? &t : &f;
            *(SV_140d71020*)&boolFormatter->result = *src;
        }
        boolFormatter->IsConverted = 1;
    }
}
