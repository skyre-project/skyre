// name: bnet::NotificationUser::SendRecord_Locked  // src: GUESS (confidence: medium) (shared-lock guarded dispatch on a1+0x80 / a1+0x78, then two bnet::Buffer::Close releases on a2)
// sub_141393c30: shared-lock guarded dispatch on a1+0x80 / a1+0x78, then two sub_141390cc0 releases on a2.

namespace {
// Struct_141393c30_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393c30_a2 {
    unsigned char _pad_0[0x8];
    unsigned char buffer[0x30];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherBuffer[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141393c30_a2) == 0x40, "Struct_141393c30_a2 layout");
}

namespace {
// Struct_141393c30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393c30_a1 {
    unsigned char _pad_0[0x78];
    void* connection;                        // 78  src: GUESS (medium)
    unsigned char lock[0x8];           // 80  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141393c30_a1) == 0x88, "Struct_141393c30_a1 layout");
}
extern "C" void bnet_SharedMutex_lock_shared();  // 141382200
extern "C" void bnet_SharedMutex_unlock_shared();  // 141382260
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void bnet_Connection_StartSend(void* p, void* rec);  // 141421990
extern "C" unsigned long long bnet_Buffer_Close_90cc0(void* p);  // 141390cc0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_141393c30(Struct_141393c30_a1* self /* src: GUESS (medium) */, Struct_141393c30_a2* object /* src: GUESS (low) */) {
    unsigned long long sendRecord[5];
    sendRecord[0] = (unsigned long long)object;
    sendRecord[1] = 1;
    sendRecord[2] = 0xFFFFFFFFFFFFFFFEULL;
    sendRecord[3] = (unsigned long long)&self->lock;
    sendRecord[4] = (unsigned long long)object;
    void* unk80 = &self->lock;
    if (unk80)
        ((void (*)(void*))bnet_SharedMutex_lock_shared)(unk80);
    void* p = self->connection;
    if (p)
        bnet_Connection_StartSend(p, sendRecord);
    if (unk80)
        ((void (*)(void*))bnet_SharedMutex_unlock_shared)(unk80);
    bnet_Buffer_Close_90cc0(&object->otherBuffer);
    return bnet_Buffer_Close_90cc0(&object->buffer);
}
