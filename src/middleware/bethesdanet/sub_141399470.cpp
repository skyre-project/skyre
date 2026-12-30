// name: bnet::Connection::Connect_Shared  // src: GUESS (confidence: medium) (Builds a ref-counted pair from a3, calls the helper chain, and releases a3[1] on exit)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a ref-counted pair from a3, calls the helper chain, and releases a3[1] on exit.
#include <intrin.h>

extern "C" unsigned long long bnet_GetGlobalContext();  // 1412fc5f0
extern "C" unsigned long long sub_141418010(char* a);
extern "C" long long std_weak_ptr_lock(void* a, void* out);  // 14139cb90
extern "C" void bnet_NotificationSubscribers_Connect(char* a, long long b, long long* c, unsigned short d, short e, short f);  // 1414182f0
extern "C" void* sub_141390590(void* out, void* pair, unsigned long long r8, void* unk2, void* factory);
extern "C" void NotificationUser_RegisterHandler(void* user, unsigned short systemId, unsigned short a5, unsigned short messageId, void* a7, void* r);  // 141392f40

namespace {
struct RelGuard {
    void** p;
    ~RelGuard() {
        volatile long* c = (volatile long*)p[1];
        if (c) {
            if (_InterlockedExchangeAdd(c + 2, -1) == 1) {
                (*(void (**)(void*))(*(char**)c))((void*)c);
                if (_InterlockedExchangeAdd(c + 3, -1) == 1)
                    (*(void (**)(void*))(*(char**)c + 8))((void*)c);
            }
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_141399470(void** object /* src: GUESS (low) */, char* subscriberKey /* src: GUESS (low) */, void** sessionPair /* src: GUESS (low) */, unsigned short systemId /* src: GUESS (medium) */, unsigned short a5, unsigned short a6, void* a7, void* a8, void* factory /* src: GUESS (medium) */) {
    RelGuard g = {sessionPair};
    long long subscribers = *(long long*)((char*)bnet_GetGlobalContext() + 0x1a70) + 0xccf0;
    char buf[16];
    long long lockedSession = std_weak_ptr_lock((char*)*object + 8, buf);
    long long subscriberList = subscribers;
    unsigned short messageId = a6;
    short copy = a5;
    bnet_NotificationSubscribers_Connect(subscriberKey, lockedSession, &subscriberList, systemId, copy, messageId);
    unsigned long long session[2] = {0, 0};
    if (sessionPair[1]) {
        _InterlockedIncrement((volatile long*)((char*)sessionPair[1] + 8));
    }
    void* controlBlock = sessionPair[1];
    session[0] = (unsigned long long)sessionPair[0];
    session[1] = (unsigned long long)controlBlock;
    unsigned long long subscription = sub_141418010(subscriberKey);
    void* streamBuffer[10];
    void* streamHolder = sub_141390590(streamBuffer, session, subscription, a8, factory);
    NotificationUser_RegisterHandler(object, systemId, a5, messageId, a7, streamHolder);
    return subscriberKey;
}
