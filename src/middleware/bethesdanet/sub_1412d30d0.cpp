// name: bnet_std::Functional::CopyableCallable::Call_1412d30d0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>

namespace {
// Struct_1412d30d0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412d30d0_unk08 {
    unsigned char _pad_0[0x18];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_1412d30d0_unk08) == 0x20, "Struct_1412d30d0_unk08 layout");
}

namespace {
// Struct_1412d30d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d30d0_a1 {
    unsigned char _pad_0[0x8];
    Struct_1412d30d0_unk08* request;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412d30d0_a1) == 0x10, "Struct_1412d30d0_a1 layout");
}

namespace {
// Struct_1412d30d0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d30d0_a2 {
    unsigned long long requestId;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    unsigned long long errorCode;           // 10  src: GUESS (medium)
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned char text[0x210];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char details[0x8];          // 230  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412d30d0_a2) == 0x238, "Struct_1412d30d0_a2 layout");
}

extern "C" char* FixedString_511_FixedString_Move(char* self, char* other);  // 1412811d0
extern "C" unsigned int BSPlatform_GetBNetResultFromError(unsigned long long);  // 1412b4840
extern "C" long long BSPlatform_OnUploadStarted(unsigned long long, unsigned int, void*);  // 1412d3900

namespace {
struct Hdr {
    volatile unsigned long long a;
    unsigned long long pad;
    volatile unsigned long long b;
    volatile unsigned int c;
    volatile unsigned int d;
};
}

// sub_1412d30d0: copy 0x20 header from a2, build two sub-objects, forward to sub_1412d3900
extern "C" long long sub_1412d30d0(Struct_1412d30d0_a1* self /* src: GUESS (medium) */, Struct_1412d30d0_a2* object /* src: GUESS (low) */) {
    Hdr h;
    h.a = object->requestId;
    h.b = object->errorCode;
    h.c = object->unk18;
    h.d = object->unk1C;
    char firstText[528];
    char secondText[552];
    FixedString_511_FixedString_Move(firstText, (char*)&object->text);
    FixedString_511_FixedString_Move(secondText, (char*)&object->details);
    unsigned int status = BSPlatform_GetBNetResultFromError(h.b);
    return BSPlatform_OnUploadStarted(self->request->unk18, status, self->request);
}
