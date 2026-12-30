// name: bnet::Mods::BundleInfo::BundleInfo  // src: GUESS (confidence: medium) (zero-initialises a large record (many small begin/end/cap vectors with an SSO-style flag byte))
// sub_141353c00: zero-initialises a large record (many small begin/end/cap vectors with an SSO-style
// flag byte, plus two sub-object ctors for the embedded blocks at +0xdb8 and +0x5430). Returns a1.
extern "C" void* crt_memset(void* dst, int v, unsigned long long n);  // 1415a97f8: memset
extern "C" void bnet_Mods_MediaInfo_ctor(char* p);  // 14134ddb0
extern "C" void sub_14134f9d0(char* p);

#define Q(p, o) (*(unsigned long long*)((p) + (o)))
#define D(p, o) (*(unsigned int*)((p) + (o)))
#define B(p, o) (*(unsigned char*)((p) + (o)))

extern "C" char* sub_141353c00(char* self /* src: GUESS (high) */) {
    Q(self, 0) = 0;
    Q(self, 8) = 0;
    Q(self, 0x10) = 0;
    Q(self, 0x18) = 0;
    B(self, 0x20) = 0;
    Q(self, 8) = Q(self, 0);
    Q(self, 0x48) = 0;
    Q(self, 0x50) = 0;
    D(self, 0x58) = 0x11;
    Q(self, 0x60) = 0;
    Q(self, 0x68) = 0;
    Q(self, 0x70) = 0;
    Q(self, 0x78) = 0;
    Q(self, 0xd0) = 0;
    B(self, 0xd8) = 0;
    Q(self, 0x1d8) = 0;
    Q(self, 0x1e0) = 0;
    Q(self, 0x1e8) = 0;
    Q(self, 0x1f0) = 0;
    B(self, 0x1f8) = 0;
    Q(self, 0x1e0) = Q(self, 0x1d8);
    Q(self, 0x238) = 0;
    Q(self, 0x240) = 0;
    Q(self, 0x248) = 0;
    Q(self, 0x250) = 0;
    B(self, 0x258) = 0;
    Q(self, 0x240) = Q(self, 0x238);
    Q(self, 0x358) = 0;
    Q(self, 0x360) = 0;
    Q(self, 0x368) = 0;
    Q(self, 0x370) = 0;
    B(self, 0x378) = 0;
    Q(self, 0x360) = Q(self, 0x358);
    Q(self, 0x478) = 0;
    Q(self, 0x480) = 0;
    Q(self, 0x488) = 0;
    Q(self, 0x490) = 0;
    B(self, 0x498) = 0;
    Q(self, 0x480) = Q(self, 0x478);
    Q(self, 0x4d8) = 0;
    Q(self, 0x4e0) = 0;
    Q(self, 0x4e8) = 0;
    Q(self, 0x4f0) = 0;
    B(self, 0x4f8) = 0;
    Q(self, 0x4e0) = Q(self, 0x4d8);
    Q(self, 0x5f8) = 0;
    Q(self, 0x600) = 0;
    Q(self, 0x608) = 0;
    Q(self, 0x610) = 0;
    B(self, 0x618) = 0;
    Q(self, 0x600) = Q(self, 0x5f8);
    Q(self, 0x658) = 0;
    Q(self, 0x660) = 0;
    Q(self, 0x668) = 0;
    Q(self, 0x670) = 0;
    Q(self, 0x678) = 0;
    B(self, 0x680) = 0;
    Q(self, 0x668) = Q(self, 0x660);
    Q(self, 0x6a8) = 0;
    Q(self, 0x6b0) = 0;
    Q(self, 0x6b8) = 0;
    Q(self, 0x6c0) = 0;
    B(self, 0x6c8) = 0;
    Q(self, 0x6b0) = Q(self, 0x6a8);
    B(self, 0x738) = 0;
    B(self, 0x788) = 0;
    Q(self, 0x790) = 0;
    Q(self, 0x798) = 0;
    B(self, 0x7a8) = 0;
    B(self, 0x7b8) = 0;
    Q(self, 0x7c0) = 0;
    D(self, 0x7c8) = 0;
    Q(self, 0x7d0) = 0;
    Q(self, 0x7d8) = 0;
    Q(self, 0x7e0) = 0;
    Q(self, 0x7e8) = 0;
    Q(self, 0x910) = 0;
    Q(self, 0x918) = 0;
    Q(self, 0x920) = 0;
    Q(self, 0x928) = 0;
    Q(self, 0xbb0) = 0;
    Q(self, 0xbb8) = 0;
    Q(self, 0xbc0) = 0;
    Q(self, 0xbc8) = 0;
    Q(self, 0xd50) = 0;
    Q(self, 0xd58) = 0;
    Q(self, 0xd60) = 0;
    Q(self, 0xd68) = 0;
    crt_memset(self + 0xdb8, 0, 0x5a8);
    bnet_Mods_MediaInfo_ctor(self + 0xdb8);
    Q(self, 0x1360) = 0;
    Q(self, 0x1368) = 0;
    Q(self, 0x1370) = 0;
    Q(self, 0x1378) = 0;
    Q(self, 0x1380) = 0;
    Q(self, 0x1388) = 0;
    B(self, 0x1390) = 0;
    Q(self, 0x1378) = Q(self, 0x1370);
    Q(self, 0x1410) = 0;
    Q(self, 0x1418) = 0;
    Q(self, 0x1420) = 0;
    Q(self, 0x1428) = 0;
    sub_14134f9d0(self + 0x5430);
    Q(self, 0x5740) = 0;
    Q(self, 0x5748) = 0;
    Q(self, 0x5750) = 0;
    Q(self, 0x5758) = 0;
    Q(self, 0x59a0) = 0;
    return self;
}
