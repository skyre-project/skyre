// name: DispatchSubsystemRequest  // src: GUESS (confidence: low) (resolves owner via request chain, picks subsystem target by object type 0xE/0xF, vcall +0x38 or +0x4)
// sub_1410ddd20: resolves a target object via a2->+0x40 chain and dispatches vcall +0x38 (state 0) or +0x40 (state 1); returns 1.

namespace {
// Struct_1410ddd20_chain: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ddd20_chain {
    unsigned char _pad_0[0x20];
    signed char nodeOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ddd20_chain) == 0x21, "Struct_1410ddd20_chain layout");
}

namespace {
struct Struct_1410ddd20_subsystem;
}

// Opaque_1410ddd20_caller: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410ddd20_caller;

namespace {
// Struct_1410ddd20_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ddd20_owner {
    unsigned char _pad_0[0x430];
    Struct_1410ddd20_subsystem* subsystem;  // 430  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ddd20_owner) == 0x438, "Struct_1410ddd20_owner layout");
}

namespace {
// Struct_1410ddd20_subsystem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410ddd20_subsystem {
    unsigned char _pad_0[0xC5C0];
    void* listener;  // C5C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ddd20_subsystem) == 0xC5C8, "Struct_1410ddd20_subsystem layout");
}

namespace {
// Struct_1410ddd20_chainNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ddd20_chainNode {
    unsigned char _pad_0[0x10];
    void* owner;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x34];
    unsigned int typeFlags;  // 4C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410ddd20_chainNode) == 0x50, "Struct_1410ddd20_chainNode layout");
}

namespace {
// Struct_1410ddd20_req: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410ddd20_req {
    int eventType;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    unsigned char eventData[0x30];          // 10  src: GUESS (medium)
    void* collidable;                        // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_1410ddd20_req) == 0x48, "Struct_1410ddd20_req layout");
}
extern "C" long long sub_1410ddd20(Opaque_1410ddd20_caller* caller /* src: GUESS (low) */, Struct_1410ddd20_req* request /* src: GUESS (medium) */) {
    Struct_1410ddd20_req* req = request;  // src: GUESS (medium)
    char* target = 0;  // src: GUESS (medium)
    Struct_1410ddd20_chain* chain = (Struct_1410ddd20_chain*)req->collidable;  // src: GUESS (low)
    // signed byte at chain+0x20 is an offset from the chain header to its node
    Struct_1410ddd20_chainNode* chainNode = (Struct_1410ddd20_chainNode*)((char*)chain + chain->nodeOffset);  // src: GUESS (low)
    Struct_1410ddd20_owner* owner;  // src: GUESS (low)
    if (chainNode)
        owner = (Struct_1410ddd20_owner*)chainNode->owner;
    else
        owner = 0;
    if (owner) {
        Struct_1410ddd20_subsystem* subsystem = owner->subsystem;  // src: GUESS (low)
        if (subsystem) {
            // Object types 0xE/0xF (masked flags) select the subsystem's target slot.
            if ((((chainNode->typeFlags & 0x7F) - 0xE) & 0xFFFFFFFDu) == 0)
                target = (char*)subsystem->listener;
            if (target) {
                // req->state: 0 = first handler, 1 = second handler.
                if (req->eventType == 0) {
                    (*(void (**)(void*, void*))(*(char**)target + 0x38))(target, &req->eventData);
                    return 1;
                }
                if (req->eventType == 1)
                    (*(void (**)(void*, void*))(*(char**)target + 0x40))(target, &req->eventData);
            }
        }
    }
    return 1;
}
