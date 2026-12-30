// name: hkBsdSocket::listen  // src: HAVOK_SDK (vtable slot 0x8 of hkBsdSocket, declared by hkSocket: std::int32_t listen(std::int32_t port))
// sub_140abada0: bind+listen a BSD socket on a port, log "Listening on host[..] port N"; on failure invoke vfunc +0x20 and return 1.
#include "types/hkStringBuf.h"
#include "types/hkError.h"
#include "types/hkBsdSocket.h"
#include "types/Struct_140aaf000.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" unsigned short htons_ac736(unsigned short v);  // 140eac736
extern "C" int setsockopt_ac766(unsigned long long s, int level, int optname, const char* val, int len);  // 140eac766
extern "C" int bind_ac71e(unsigned long long s, const void* addr, int len);  // 140eac71e
extern "C" int listen_ac748(unsigned long long s, int backlog);  // 140eac748
extern "C" int gethostname_ac778(char* buf, int len);  // 140eac778
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" hkStringBuf* hkStringBuf_assign(char* self, const char* p2);
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char*);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" Struct_140aaf000* hkOstream_isOk(char* self, void* p);  // 140aaf2f0
extern "C" char DAT_1419bff30[];
extern "C" char DAT_1419bff48[];
extern "C" char DAT_1419bff08[];
extern "C" void* DAT_14325a898;
extern "C" char DAT_1420bce00[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140abada0(hkBsdSocket* bsdSocket /* src: GUESS (medium) */, unsigned int hostshort /* src: GUESS (medium) */) {
    struct {
        unsigned short fam;
        unsigned short port;
        unsigned int z;
        char pad[8];
    } name;
    void* errStream[4];
    // retail rsp+0x60..0xf0: ONE inplace string buffer {data +0, size +8, capacity|flags +0xC, inline 0x80 bytes +0x10}
    // (0x80000080 = don't-deallocate | 128). As separate locals the capacity word was constant-folded and the free of a
    // grown buffer (DAT_1420bce00 vfn +0x20, retail +0x19c..+0x1b6) was dropped; the inline bytes were one char.
    struct {
        char* data;
        int size;
        int capFlags;
        char inl[0x80];
    } sb;
    char hostName[256];
    char buf[520];
    int optval;

    if (bsdSocket->createSocket())
        return 1;
    name.z = 0;
    name.fam = 2;
    name.port = htons_ac736(hostshort);
    optval = 1;
    setsockopt_ac766(bsdSocket->socket, 0xFFFF, 4, (const char*)&optval, 4);
    if (bind_ac71e(bsdSocket->socket, &name, 0x10) == -1 ||
        listen_ac748(bsdSocket->socket, 2) == -1) {
        bsdSocket->close();
        return 1;
    } else {
        sb.capFlags = 0x80000080;
        sb.data = sb.inl;
        sb.size = 1;
        sb.inl[0] = 0;
        gethostname_ac778(hostName, 0x100);
        hkStringBuf_assign((char*)&sb, hostName);
        hkErrStream_ctor(errStream, buf, 0x200);
        void* msgStream = hkOstream_write_char_const((char*)errStream, str_ListeningOnHost);
        Struct_140aaf000* hostStream = hkOstream_isOk((char*)msgStream, &sb);
        void* portStream = hkOstream_write_char_const((char*)hostStream, str_port);
        hkOstream_write_int((char*)portStream, hostshort);
        void* obj = hkSingleton_hkError_s_instance;
        ((hkError*)obj)->message(0, -1, buf, str_SystemIoSocketBsdHkBsdSocketCpp, 0x198);
        hkOstream_dtor_aeed0(errStream);
        sb.size = 0;
        if (sb.capFlags >= 0)
            ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(sb.data, (unsigned int)(sb.capFlags & 0x3FFFFFFF));
        return 0;
    }
}
