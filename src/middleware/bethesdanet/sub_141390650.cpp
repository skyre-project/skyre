// name: bnet::NotificationUser::NotificationUser  // src: GUESS (confidence: medium) (object ctor - stores vptr, zeroes fields, inits two SRWLocks and a CRITICAL_SECTION, returns this)
// sub_141390650: object ctor - stores vptr, zeroes fields, inits two SRWLocks and a CRITICAL_SECTION, returns this.

namespace {
// Struct_141390650_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141390650_p {
    void* unk00;                        // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned char lock[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned char _pad_58[0x1300];
    unsigned char secondaryLock[0x8];         // 1358  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned long long unk1360;         // 1360
    unsigned long long unk1368;         // 1368
    unsigned long long unk1370;         // 1370
    unsigned long long unk1378;         // 1378
    unsigned char _pad_1380[0x40];
    unsigned char criticalSection[0x8];  // 13C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141390650_p) == 0x13C8, "Struct_141390650_p layout");
}
extern "C" void bnet_SharedMutex_ctor(void* lock);  // 1413821d0
extern "C" void* bnet_CriticalSection_ctor(void* cs);  // 1412ed460

extern "C" void* sub_141390650(void* self, void* vt) {
    Struct_141390650_p* p = (Struct_141390650_p*)self;
    p->unk00 = vt;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk28 = 0;
    bnet_SharedMutex_ctor(&p->lock);
    p->unk38 = 0;
    p->unk40 = 0;
    p->unk48 = 0;
    p->unk50 = 0;
    bnet_SharedMutex_ctor(&p->secondaryLock);
    p->unk1360 = 0;
    p->unk1368 = 0;
    p->unk1370 = 0;
    p->unk1378 = 0;
    bnet_CriticalSection_ctor(&p->criticalSection);
    return self;
}
