// name: bnet::Mods::UpdateFirstPartyEntitlementsRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from url /ugcmods/v2/update_first_party_entitlements)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1413741c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413741c0_a1 {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413741c0_a1) == 0x23030, "Struct_1413741c0_a1 layout");
}

namespace {
// Struct_1413741c0_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413741c0_a3 {
    unsigned char _pad_0[0xC];
    unsigned int httpStatus;                 // 0C  src: GUESS (medium)
    unsigned int errorCode;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x1E1C];
    void* errorBody;  // 1E30  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413741c0_a3) == 0x1E38, "Struct_1413741c0_a3 layout");
}

namespace {
// Struct_1413741c0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413741c0_p {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_1413741c0_p) == 0x90, "Struct_1413741c0_p layout");
}
extern "C" void bnet_Request_KeepResponse_4ae70(void* a, void* b);  // 14134ae70
extern "C" void* bnet_CommerceResultFromHttpStatus(unsigned a, unsigned b, void* c);  // 1413406c0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

// Dispatches a virtual vfunc+0x20 on a1 or moves the slot at a1+0x23028 into a2.
extern "C" void* sub_1413741c0(Struct_1413741c0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, Struct_1413741c0_a3* object /* src: GUESS (low) */) {
    try {
        bnet_Request_KeepResponse_4ae70(self, object);
        void* errorCode = bnet_CommerceResultFromHttpStatus(object->httpStatus, object->errorCode, object->errorBody);
        if (bnet_HttpResponse_HasError((char*)object)) {
            (*(void (**)(void*, void*, void*))(*(char**)self + 0x20))(self, out, errorCode);
        } else {
            Struct_1413741c0_p* p = (Struct_1413741c0_p*)self->callback;
            p->unk88 = 0;
            void* unk23028 = self->callback;
            self->callback = 0;
            *(void**)out = unk23028;
            ((void**)out)[1] = (void*)bnet_DeleteObject_09e30;
        }
    } catch (...) {
        throw;
    }
    return out;
}
