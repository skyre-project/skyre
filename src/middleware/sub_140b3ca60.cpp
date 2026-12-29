// name: hkpCollisionAgent_RegisterDispatchByTypes  // src: GUESS (confidence: low) (build a stack callback table and register it via hkpCollisionDispatcher::registerAgent3)
// sub_140b3ca60 -- build a stack callback table and register it via sub_140b34f20
extern "C" int hkpCollisionDispatcher_registerAgent3(long long self, unsigned int* funcs, int typeA, int typeB);  // 140b34f20
extern "C" void sub_140b3c8d0(void* input, void* statusFlags, void* a3);
extern "C" void* sub_140b3c970(void** event, void* a2, void** entry, void* a4, void* context);
extern "C" void sub_140b3c9b0(char* a, char* b, char* c, char* d);
extern "C" __int64 sub_140b3c9d0(void* a1, void** agentEntry, void* a3, void* a4, void* a5, int a6, void* a7);
extern "C" void sub_140b3ca00(char* a, char* b, char* c, char* d);
extern "C" void sub_140b3ca20(char* a, char* b, char* c);
extern "C" void sub_140b3ca40(void* a1, void* a2, float a3, float a4);
extern "C" void sub_140b3cb20(char* a, char* b, char* c);
extern "C" void sub_140b3cb40(char* a, char* b, char* c);
extern "C" void sub_140b3cb60(char* a, char* b, char* c);

extern "C" int sub_140b3ca60(long long self, void* unused_rdx, int unused_r8, int unused_r9) {
    (void)unused_rdx;
    (void)unused_r8;
    (void)unused_r9;
    unsigned short s17 = 0;
    unsigned long long z28 = 0, z20 = 0, z38 = 0, z78 = 0;
    void* f68 = (void*)sub_140b3cb40;
    void* f60 = (void*)sub_140b3cb60;
    void* f70 = (void*)sub_140b3cb20;
    void* f88 = (void*)sub_140b3c8d0;
    void* f30 = (void*)sub_140b3c970;
    void* f80 = (void*)sub_140b3c9b0;
    void* f58 = (void*)sub_140b3c9d0;
    void* f50 = (void*)sub_140b3ca00;
    void* f48 = (void*)sub_140b3ca20;
    void* f40 = (void*)sub_140b3ca40;
#pragma pack(push, 1)
    struct alignas(16) T {
        void* t88;
        void* t80;
        unsigned long long t78;
        void* t70;
        void* t68;
        void* t60;
        void* t58;
        void* t50;
        void* t48;
        void* t40;
        unsigned long long t38;
        void* t30;
        unsigned long long t28;
        unsigned long long t20;
        unsigned char t18;
        unsigned short t17;
        unsigned char pad[0x0d];
    } t;
#pragma pack(pop)
    t.t17 = s17;
    t.t28 = z28;
    t.t68 = f68;
    t.t20 = z20;
    t.t60 = f60;
    t.t70 = f70;
    t.t88 = f88;
    t.t30 = f30;
    t.t80 = f80;
    t.t58 = f58;
    t.t50 = f50;
    t.t48 = f48;
    t.t38 = z38;
    t.t78 = z78;
    t.t40 = f40;
    t.t18 = 1;
    return hkpCollisionDispatcher_registerAgent3(self, (unsigned int*)&t, -1, -1);
}
