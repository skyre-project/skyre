// name: MessageHandler::ProcessIncomingMessage  // src: GUESS (confidence: low) (dispatches directly if msg+0x800 set, otherwise builds a new entry from a factory and queues it at +)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141421a10: processes an incoming message/packet, dispatching either directly or queuing a new entry.
#include <stdint.h>

namespace {
// Struct_141421a10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421a10_a1 {
    void* handler;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141421a10_a1) == 0x8, "Struct_141421a10_a1 layout");
}

namespace {
// Struct_141421a10_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141421a10_v8 {
    unsigned char _pad_0[0x80];
    unsigned short unk80;               // 80
    unsigned short unk82;               // 82
    unsigned char _pad_84[0x4];
    unsigned char body[0xA20];         // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char isReady;               // AA8  src: GUESS (low)
    unsigned char _pad_AA9[0x7];
};
static_assert(sizeof(Struct_141421a10_v8) == 0xAB0, "Struct_141421a10_v8 layout");
}

namespace {
// Struct_141421a10_v8_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141421a10_v8_sub {
    unsigned long long first;           // 00  src: GUESS (medium)
    unsigned long long last;           // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_141421a10_v8_sub) == 0x28, "Struct_141421a10_v8_sub layout");
}

namespace {
// Struct_141421a10_msg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141421a10_msg {
    unsigned char _pad_0[0x8];
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned char _pad_C[0x4];
    void* bodyText;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    unsigned long long bodyLength;           // 28  src: GUESS (medium)
    unsigned char inlineBody[0x7D0];         // 30  src: GUESS (medium)
    long long errorCode;                   // 800  src: GUESS (medium)
    long long errorText;                   // 808  src: GUESS (medium)
    unsigned char _pad_810[0x8];
    long long unk818;                   // 818
    unsigned long long errorLength;          // 820  src: GUESS (medium)
    unsigned char inlineErrorText[0x1];          // 828 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_141421a10_msg) == 0x830, "Struct_141421a10_msg layout");
}

extern "C" void bnet_JobQueueSet_Push_dd9e0(void* self, void* rec);  // 1412dd9e0
extern "C" void FixedString_512_Append(void* str, long long from, unsigned long long size);  // 1413049c0
extern "C" void bnet_Response_dtor(void* self);  // 141390aa0
extern "C" void FixedString_Append_93440(void* self, const char* text, unsigned long long length);  // 141393440
extern "C" void bnet_MessageHandler_FailWithText(void* state, long long error, long long source);  // 141422350
extern "C" void sub_1414224b0(void* self);

namespace {

struct MsgHolder {
    char* p;
    ~MsgHolder() {
        bnet_Response_dtor(p);
    }
};

struct PtrGuard {
    char* ptr;
    void (*del)(char*);

    ~PtrGuard() {
        if (del)
            del(ptr);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_141421a10(Struct_141421a10_a1* object /* src: GUESS (low) */, MsgHolder message /* src: GUESS (low) */) {
    Struct_141421a10_msg* msg = (Struct_141421a10_msg*)message.p;
    long long unk800 = msg->errorCode;
    if (unk800) {
        long long unk808 = msg->errorText;
        if (msg->unk818 == unk808)
            unk808 = (long long)(&msg->inlineErrorText);
        bnet_MessageHandler_FailWithText(object->handler, unk800, unk808);
    } else {
        PtrGuard ptrGuard;
        void* factory = *(void**)((char*)(object->handler) + 0x50);
        (*(void (**)(void*, PtrGuard*))(*(char**)factory + 0x18))(factory, &ptrGuard);

        Struct_141421a10_v8_sub* messageText = (Struct_141421a10_v8_sub*)(ptrGuard.ptr + 0x880);
        messageText->unk18 = 0;
        messageText->unk20 = 0;
        messageText->last = messageText->first;

        long long unk808 = msg->errorText;
        if (msg->unk818 == unk808)
            unk808 = (long long)(&msg->inlineErrorText);
        FixedString_512_Append(messageText, unk808, msg->errorLength);

        Struct_141421a10_v8* session = (Struct_141421a10_v8*)ptrGuard.ptr;
        session->unk80 = msg->unk08;
        session->unk82 = msg->unk0A;

        Struct_141421a10_v8_sub* v8_sub = (Struct_141421a10_v8_sub*)&session->body;
        v8_sub->unk18 = 0;
        v8_sub->unk20 = 0;
        v8_sub->last = v8_sub->first;

        const char* unk10 = (const char*)msg->bodyText;
        if ((const char*)msg->unk20 == unk10)
            unk10 = (char*)&msg->inlineBody;
        FixedString_Append_93440(v8_sub, unk10, msg->bodyLength);

        session->isReady = 1;

        {
            PtrGuard ownedPtr;
            ownedPtr.ptr = ptrGuard.ptr;
            ownedPtr.del = ptrGuard.del;
            ptrGuard.ptr = nullptr;
            ptrGuard.del = nullptr;
            bnet_JobQueueSet_Push_dd9e0((char*)(object->handler) + 0x2080, &ownedPtr);
        }

        sub_1414224b0(object->handler);
    }
}
