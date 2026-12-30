// name: hkPredGskAgent3::initAgentFunc  // src: GUESS (confidence: medium) (stores hkPredGskAgent3's create, process, sepNormal, cleanup and the other functions)
// sub_140c2fb50: populates function-pointer fields on the object at rcx and sets byte +0x70 = 1.
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140c2fb50_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c2fb50_a1 {
    void* createFunction;                        // 00  src: GUESS (medium)
    void* destroyFunction;                        // 08  src: GUESS (low)
    void* cleanupFunction;                        // 10  src: GUESS (medium)
    void* findPointFunction;                        // 18  src: GUESS (low)
    void* commitFunction;                        // 20  src: GUESS (medium)
    void* createZombieFunction;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x20];
    void* sepNormalFunction;                        // 50  src: GUESS (medium)
    void* processFunction;                        // 58  src: GUESS (medium)
    unsigned char _pad_60[0x10];
    unsigned char isPredictive;  // 70  src: GUESS (low)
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
    funcTable->createFunction = (void*)&hkPredGskAgent3_create;
    funcTable->processFunction = (void*)&hkPredGskAgent3_process;
    funcTable->sepNormalFunction = (void*)&hkPredGskAgent3_sepNormal;
    funcTable->cleanupFunction = (void*)&hkPredGskAgent3_cleanup;
    funcTable->findPointFunction = (void*)&hkpGskManifold_findPointByKey;
    funcTable->commitFunction = (void*)&hkPredGskAgent3_commitPotential;
    funcTable->createZombieFunction = (void*)&hkPredGskAgent3_createZombie;
    funcTable->destroyFunction = (void*)&hkPredGskAgent3_cleanup_Jump;
    funcTable->isPredictive = 1;
}
