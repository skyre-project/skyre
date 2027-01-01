// bnet_json_request_base.h -- the parts of a request that answers in JSON, for the constructors of its base classes. The original
// builds these parts one after the other and takes them down again if a later step throws, so each part is an object here.
// Names: what the code does (src: GUESS (confidence: medium)).
#pragma once
#include "bnet_callback.h"
#include "skd.h"

extern "C" void* bnet_Request_ctor_d39a0(void* self, int service, const char* path, int hasBody, bool flag1, bool flag2) throw(...);  // 1413d39a0: the constructor of the HTTP request
extern "C" void bnet_Request_dtor_283c0(void* self);  // 1413283c0: its destructor
extern "C" void bnet_Request_AddHeader_49740(void* self, const wchar_t* header, const wchar_t* const& value) throw(...);  // 141349740: sets a header of the HTTP request
extern "C" void JsonWriter_ctor_ffec0(void* writer) throw(...);  // 1412ffec0: JsonWriter's constructor
extern "C" void bnet_TextBuffers_Clear(void* writer);  // 14128b600: JsonWriter's destructor

namespace bnet {

struct HttpPart {
    const void* vtbl;       // 00000
    char unk00008[0x21FB0]; // 00008

    __forceinline HttpPart(int service, const char* path, int hasBody, bool flag1, bool flag2) { bnet_Request_ctor_d39a0(this, service, path, hasBody, flag1, flag2); }
    __forceinline ~HttpPart() { bnet_Request_dtor_283c0(this); }
};

struct JsonWriterPart {
    char unk0[0x1070];

    // vtblSet: the place where the caller sets the virtual functions of its class, between the two constructors
    __forceinline explicit JsonWriterPart(const void* vtblSet) { JsonWriter_ctor_ffec0(this); }
    __forceinline ~JsonWriterPart() { bnet_TextBuffers_Clear(this); }
};

struct CallbackPart : OwnedMember {
    __forceinline explicit CallbackPart(OwnedPointer& other) {
        object = other.object;
        deleter = other.deleter;
        other.object = nullptr;
        other.deleter = nullptr;
    }
};

}  // namespace bnet
