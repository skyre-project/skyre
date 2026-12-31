#include "bnet_json_members.h"
// name: JsonWriter::BeginObject  // src: GUESS (confidence: high) (helper: call bnet::FixedVector::push_back(self+0x1020, &{int 0; char 0}) then tail-call bnet::FixedString::Append(self, &DAT_141ae7024))
// sub_141301070 -- helper: call sub_1413013c0(self+0x1020, &{int 0; char 0}) then tail-call
// sub_141300740(self, &DAT_141ae7024).

extern "C" void bnet_FixedVector_push_back_013c0(void*, void*);  // 1413013c0
extern "C" void bnet_FixedString_Append_00740(void*, void*);  // 141300740
extern "C" char DAT_141ae7024[];

namespace {
struct Init {
    int a;
    char b;
};
}

extern "C" void sub_141301070(bnet::JsonWriter* self) {
    {
        Init init;
        init.a = 0;
        init.b = 0;
        bnet_FixedVector_push_back_013c0(&self->open, &init);
    }
    bnet_FixedString_Append_00740(self, DAT_141ae7024);
}
