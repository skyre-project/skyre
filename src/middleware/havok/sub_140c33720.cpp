// name: hkpCollectionCollectionAgent3::initAgentFunc  // src: GUESS (confidence: medium) (stores hkpCollectionCollectionAgent3's process and midphase functions and hkListAgent3's create)
// sub_140c33720: initializes a 0x78-byte handler/callback structure
#include <stdint.h>

namespace {
// Struct_140c33720_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c33720_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    void* unk30;                        // 30
    void* unk38;                        // 38
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned long long unk50;           // 50
    void* unk58;                        // 58
    void* unk60;                        // 60
    void* unk68;                        // 68
    unsigned char unk70;                // 70
    unsigned char _pad_71[0x7];
};
static_assert(sizeof(Struct_140c33720_a1) == 0x78, "Struct_140c33720_a1 layout");
}

namespace {
struct KeyStream;
struct CollInput;
}

extern "C" __int64 hkListAgent3_create(__int64 a1, __int64 a2, __int64 a3);  // 140c30a10
extern "C" void sub_140c31000(char* a, char* b, char* c, char* d, unsigned long long e);
extern "C" int32_t* hkpCollectionCollectionAgent3_process_midphase(void** a1, int32_t* a2, KeyStream* a3);  // 140c32bf0
extern "C" unsigned int* hkpCollectionCollectionAgent3_process_postMidphase(void** a1, unsigned int* a2, void* a3, void* a4);  // 140c33050
extern "C" char* hkpCollectionCollectionAgent3_process(const CollInput* a1, void* a2, char* a3, void* a4, void* a5);  // 140c33280
extern "C" void hkpCollectionCollectionAgent3_updateFilter(char* a1, char* agentData, long long* bodyA, long long* bodyB, long long input, long long contactMgr, long long constraintOwner);  // 140c337b0
extern "C" long long hkpCollectionCollectionAgent3_calcStatistics(void* a1, void* agentData, void* input, void* collector);  // 140c33830
extern "C" void sub_140c33890(char* a, char* b, char* c);
extern "C" void hkpAgent_WarpTime_338b0(void* a1, void* a2, float a3, float a4);  // 140c338b0

extern "C" void sub_140c33720(Struct_140c33720_a1* a1) {
    a1->unk00 = (void*)&hkListAgent3_create;
    a1->unk58 = (void*)&hkpCollectionCollectionAgent3_process;
    a1->unk60 = (void*)&hkpCollectionCollectionAgent3_process_midphase;
    a1->unk68 = (void*)&hkpCollectionCollectionAgent3_process_postMidphase;
    a1->unk30 = (void*)&hkpCollectionCollectionAgent3_updateFilter;
    a1->unk38 = (void*)&hkpCollectionCollectionAgent3_calcStatistics;
    a1->unk40 = (void*)&sub_140c33890;
    a1->unk48 = (void*)&hkpAgent_WarpTime_338b0;
    a1->unk08 = (void*)&sub_140c31000;
    a1->unk50 = 0;
    a1->unk10 = 0;
    a1->unk18 = 0;
    a1->unk20 = 0;
    a1->unk28 = 0;
    a1->unk70 = 1;
}
