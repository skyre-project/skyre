// name: hkPredGskAgent3::initAgentFunc  // src: GUESS (confidence: medium) (stores hkPredGskAgent3's create, process, sepNormal, cleanup and the other functions)
// sub_140c2fb50: populates function-pointer fields on the object at rcx and sets byte +0x70 = 1.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140c2fb50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2fb50_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned char _pad_30[0x20];
    void* unk50;                        // 50
    void* unk58;                        // 58
    unsigned char _pad_60[0x10];
    unsigned char unk70;  // 70
    unsigned char _pad_71[0x7];
};
static_assert(sizeof(Struct_140c2fb50_a1) == 0x78, "Struct_140c2fb50_a1 layout");
}

extern "C" long long hkPredGskAgent3_create(long long** shapePair, char* out, char* a3);  // 140c2f390
extern "C" uint8_t* hkPredGskAgent3_process(float* agentInput, uint8_t* entry, uint8_t* cache, float* separatingNormal, uint64_t* output);  // 140c2f410
extern "C" float** hkPredGskAgent3_sepNormal(float*** self, int64_t a2, unsigned char* cache, __m128* contactOut);  // 140c2f850
extern "C" unsigned char* hkPredGskAgent3_cleanup(char* a1, unsigned char* a2, void* simpleConstraintContactMgr, void* simulationIsland);  // 140c2f990
extern "C" void hkpGskManifold_findPointByKey();  // 140c2fa00
extern "C" void hkPredGskAgent3_commitPotential();  // 140c2fa40
extern "C" void hkPredGskAgent3_createZombie();  // 140c2fa90
extern "C" void hkPredGskAgent3_cleanup_Jump();  // 140c2fac0

extern "C" void sub_140c2fb50(Struct_140c2fb50_a1* funcTable /* src: GUESS (medium) */) {
    funcTable->unk00 = (void*)&hkPredGskAgent3_create;
    funcTable->unk58 = (void*)&hkPredGskAgent3_process;
    funcTable->unk50 = (void*)&hkPredGskAgent3_sepNormal;
    funcTable->unk10 = (void*)&hkPredGskAgent3_cleanup;
    funcTable->unk18 = (void*)&hkpGskManifold_findPointByKey;
    funcTable->unk20 = (void*)&hkPredGskAgent3_commitPotential;
    funcTable->unk28 = (void*)&hkPredGskAgent3_createZombie;
    funcTable->unk08 = (void*)&hkPredGskAgent3_cleanup_Jump;
    funcTable->unk70 = 1;
}
