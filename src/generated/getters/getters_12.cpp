// 359 short functions of the original that read one value, written out mechanically.

#include "types/BSMemStorage.h"
#include "types/hkaMirroredSkeleton.h"
#include "types/hkaSplineCompressedAnimation.h"
#include "types/hkpCharacterProxy.h"
#include "types/hkpCharacterRigidBody.h"
#include "types/hkpConvexVerticesShape.h"
#include "types/hkpMotion.h"
#include "types/hkpWorld.h"

extern "C" char DAT_14180a204[];
extern "C" char DAT_14180a20c[];
extern "C" char DAT_141820be0[];
extern "C" char DAT_141820e14[];
extern "C" char DAT_141829400[];
extern "C" char DAT_1419ba7e0[];
extern "C" char DAT_1419ba7f0[];
extern "C" char DAT_1419ba800[];
extern "C" char DAT_1419e4a60[];
extern "C" char DAT_1419e4a80[];
extern "C" char DAT_1419eb528[];
extern "C" char DAT_1419eb610[];
extern "C" char DAT_1419eb828[];
extern "C" char DAT_1419eb9d8[];
extern "C" char DAT_1419ebe48[];
extern "C" char DAT_1419f2700[];
extern "C" char DAT_1419f2d88[];
extern "C" char DAT_1419f2f30[];
extern "C" char DAT_1419f3000[];
extern "C" char DAT_1419f30f0[];
extern "C" char DAT_1419f32a8[];
extern "C" char DAT_1419f33d8[];
extern "C" char DAT_1419f3500[];
extern "C" char DAT_1419f3630[];
extern "C" char DAT_1419f3740[];
extern "C" char DAT_1419f3930[];
extern "C" char DAT_1419f3a38[];
extern "C" char DAT_1419f3f10[];
extern "C" char DAT_1419f3f78[];
extern "C" char DAT_1419f3fe0[];
extern "C" char DAT_1419f4080[];
extern "C" char DAT_1419f4930[];
extern "C" char DAT_1419f6798[];
extern "C" char DAT_1419fa2a8[];
extern "C" char DAT_1419fa3b8[];
extern "C" char DAT_1419fa490[];
extern "C" char DAT_1419fa5a8[];
extern "C" char DAT_1419fa6c0[];
extern "C" char DAT_1419fa958[];
extern "C" char DAT_1419fa9b8[];
extern "C" char DAT_1419faa18[];
extern "C" char DAT_1419faaf8[];
extern "C" char DAT_1419fab18[];
extern "C" char DAT_1419fab38[];
extern "C" char DAT_1419fac20[];
extern "C" char DAT_141a000a0[];
extern "C" char DAT_141a0b998[];
extern "C" char DAT_141a0ba70[];
extern "C" char DAT_141a0bb88[];
extern "C" char DAT_141a0bd88[];
extern "C" char DAT_141a0c048[];
extern "C" char DAT_141a0c0f0[];
extern "C" char DAT_141a0c260[];
extern "C" char DAT_141a120c8[];
extern "C" char DAT_141a150f8[];
extern "C" char DAT_141a15148[];
extern "C" char DAT_141a15198[];
extern "C" char DAT_141a151e8[];
extern "C" char DAT_141a15258[];
extern "C" char DAT_141a15278[];
extern "C" char DAT_141a15298[];
extern "C" char DAT_141a152b8[];
extern "C" char DAT_141a152d8[];
extern "C" char DAT_141a15328[];
extern "C" char DAT_141a15490[];
extern "C" char DAT_141a15598[];
extern "C" char DAT_141a15828[];
extern "C" char DAT_141a15880[];
extern "C" char DAT_141a158e0[];
extern "C" char DAT_141a15940[];
extern "C" char DAT_141a15998[];
extern "C" char DAT_141a159f8[];
extern "C" char DAT_141a15a58[];
extern "C" char DAT_141a15ab0[];
extern "C" char DAT_141a15c88[];
extern "C" char DAT_141a162c4[];
extern "C" char DAT_141a162d4[];
extern "C" char DAT_141a413c8[];
extern "C" char DAT_141a413e0[];
extern "C" char DAT_141a413f0[];
extern "C" char DAT_141a49104[];
extern "C" char DAT_1420cee1c[];
extern "C" char DAT_143262e10[];
extern "C" char DAT_143265290[];
extern "C" char DAT_1432652e0[];
extern "C" char DAT_143265860[];
extern "C" char DAT_143266520[];
extern "C" char DAT_143266620[];
extern "C" char DAT_1432666a0[];
extern "C" char DAT_143266720[];
extern "C" char DAT_1432667a0[];
extern "C" char DAT_143266820[];
extern "C" char DAT_143266aa0[];
extern "C" char DAT_143266ba0[];
extern "C" char DAT_143266ca0[];
extern "C" char DAT_143266db0[];
extern "C" char DAT_143266e30[];
extern "C" char DAT_143266f80[];
extern "C" char DAT_143267000[];
extern "C" char DAT_143267110[];
extern "C" char DAT_143267190[];
extern "C" char DAT_1432672e0[];
extern "C" char DAT_1432678d8[];
extern "C" char DAT_14326fb50[];
extern "C" char DAT_143273920[];
extern "C" char DAT_143273930[];
extern "C" char DAT_143273938[];
extern "C" char DAT_143273ac8[];
extern "C" char DAT_143273ae0[];
extern "C" char DAT_143273af0[];
extern "C" char DAT_14327f861[];
extern "C" char DAT_143281320[];
extern "C" char DAT_14331c4a8[];
extern "C" char DAT_14331c4c8[];
extern "C" char DAT_14331c608[];
extern "C" char DAT_14331c660[];
extern "C" char DAT_14331c670[];
extern "C" char DAT_14331c680[];
extern "C" char DAT_14331c690[];
extern "C" char DAT_14331c6a8[];
extern "C" char DAT_14331d708[];
extern "C" char DAT_14331d718[];
extern "C" char DAT_14331d760[];
extern "C" char DAT_14331d770[];
extern "C" char DAT_14331d780[];
extern "C" char DAT_14331d7a0[];
extern "C" char DAT_14331d7b0[];
extern "C" char DAT_14331d7c8[];
extern "C" char DAT_14331d7f0[];
extern "C" char DAT_14331d800[];
extern "C" char DAT_14331d838[];
extern "C" char DAT_14331d848[];
extern "C" char DAT_14331d860[];
extern "C" char DAT_14331d8a0[];
extern "C" char DAT_14331d9b0[];
extern "C" char DAT_14331d9c0[];
extern "C" char DAT_14331d9d0[];
extern "C" char DAT_14331d9e0[];
extern "C" char DAT_14331d9f0[];
extern "C" char DAT_14331da20[];
extern "C" char DAT_14331da30[];
extern "C" char DAT_14331da48[];
extern "C" char DAT_14331da58[];
extern "C" char DAT_14331da68[];
extern "C" char DAT_14331da78[];
extern "C" char DAT_14331da88[];
extern "C" char DAT_14331da98[];
extern "C" char DAT_14331daa8[];
extern "C" char DAT_14331dab8[];
extern "C" char DAT_14331dac8[];
extern "C" char DAT_14331dae0[];
extern "C" char DAT_14331daf0[];
extern "C" char DAT_14331db38[];
extern "C" char DAT_14331db48[];
extern "C" char DAT_14331db58[];
extern "C" char DAT_14331db68[];
extern "C" char DAT_14331db78[];
extern "C" char DAT_14331db88[];
extern "C" char DAT_14331db98[];
extern "C" char DAT_14331dba8[];
extern "C" char DAT_14331dbb8[];
extern "C" char DAT_14331dbc8[];
extern "C" char DAT_14331dbf0[];
extern "C" char DAT_14331dc00[];
extern "C" char DAT_14331dc18[];
extern "C" char DAT_14331dc50[];
extern "C" char DAT_14331dc60[];
extern "C" char DAT_14331dc70[];
extern "C" char DAT_14331dc80[];
extern "C" char DAT_14331dcc0[];
extern "C" char DAT_14331dd58[];
extern "C" char DAT_14331dd78[];
extern "C" char DAT_14331dda8[];
extern "C" char DAT_14331ddb8[];
extern "C" char DAT_14331ddc8[];
extern "C" char DAT_14331ddd8[];
extern "C" char DAT_14331ebb8[];
extern "C" char DAT_14331ebd8[];
extern "C" char DAT_14331ebe8[];
extern "C" char DAT_14331ebf8[];
extern "C" char DAT_14331ec08[];
extern "C" char DAT_14331ec28[];
extern "C" char DAT_14331ec38[];
extern "C" char DAT_14331ec48[];
extern "C" char DAT_14331ec58[];
extern "C" char DAT_14331ec68[];
extern "C" char DAT_14331ec80[];
extern "C" char DAT_14331eca0[];
extern "C" char DAT_14331ecb8[];
extern "C" char DAT_14331ed38[];
extern "C" char DAT_14331ed48[];
extern "C" char DAT_14331ed58[];
extern "C" char DAT_14331ed68[];
extern "C" char DAT_14331ed78[];
extern "C" char DAT_14331ed88[];
extern "C" char DAT_14331ed98[];
extern "C" char DAT_14331eda8[];
extern "C" char DAT_14331edb8[];
extern "C" char DAT_14331edc8[];
extern "C" char DAT_14331edd8[];
extern "C" char DAT_14331ede8[];
extern "C" char DAT_14331edf8[];
extern "C" char DAT_14331ee08[];
extern "C" char DAT_14331ee18[];
extern "C" char DAT_14331ee28[];
extern "C" char DAT_14331ee38[];
extern "C" char DAT_14331ee48[];
extern "C" char DAT_14331ee58[];
extern "C" char DAT_14331ee68[];
extern "C" char DAT_14331ee78[];
extern "C" char DAT_14331ee88[];
extern "C" char DAT_14331eea0[];
extern "C" char DAT_14331eeb0[];
extern "C" char DAT_14331eec0[];
extern "C" char DAT_14331eed0[];
extern "C" char DAT_14331eee0[];
extern "C" char DAT_14331eef0[];
extern "C" char DAT_14331ef00[];
extern "C" char DAT_14331ef10[];
extern "C" char DAT_14331ef20[];
extern "C" char DAT_14331ef30[];
extern "C" char DAT_14331ef40[];
extern "C" char DAT_14331ef50[];
extern "C" char DAT_14331ef70[];
extern "C" char DAT_14331ef80[];
extern "C" char DAT_14331ef90[];
extern "C" char DAT_14331efa0[];
extern "C" char DAT_14331efb0[];
extern "C" char DAT_14331efc0[];
extern "C" char DAT_14331efd0[];
extern "C" char DAT_14331efe0[];
extern "C" char DAT_14331eff0[];
extern "C" char DAT_14331f000[];
extern "C" char DAT_14331f010[];
extern "C" char DAT_14331f020[];
extern "C" char DAT_14331f0b8[];
extern "C" char DAT_14331f0f8[];

extern "C" void* sub_140b52e70() { return DAT_1419f3930; }
extern "C" void* sub_140b52e80() { return DAT_1419eb528; }
extern "C" void* sub_140b52e90() { return DAT_1419f2d88; }
extern "C" void* sub_140b52ea0() { return DAT_1419f2f30; }
extern "C" void* sub_140b52ed0() { return DAT_1419eb610; }
extern "C" void* sub_140b52ee0() { return DAT_1419f2700; }
extern "C" void* sub_140b52f20() { return DAT_1419f3000; }
extern "C" void* sub_140b52f30() { return DAT_1419f30f0; }
extern "C" void* sub_140b52f40() { return DAT_1419f3f10; }
extern "C" void* sub_140b52f50() { return DAT_1419ebe48; }
extern "C" void* sub_140b52f60() { return DAT_1419f4080; }
extern "C" void* sub_140b52f70() { return DAT_1419f32a8; }
extern "C" void* sub_140b52f80() { return DAT_1419f33d8; }
extern "C" void* sub_140b52f90() { return DAT_1419f3a38; }
extern "C" void* sub_140b52fc0() { return DAT_1419f3740; }
extern "C" void* sub_140b52ff0() { return DAT_1419f4930; }
extern "C" void* sub_140b53000() { return DAT_1419eb828; }
extern "C" void* sub_140b53010() { return DAT_1419f3f78; }
extern "C" void* sub_140b53040() { return DAT_1419f3500; }
extern "C" void* sub_140b53050() { return DAT_1419eb9d8; }
extern "C" void* sub_140b53060() { return DAT_1419f3fe0; }
extern "C" void* sub_140b53070() { return DAT_1419f3630; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned long long sub_140b58b00(char* a) { return *(unsigned long long*)&((hkpWorld*)a)->memoryWatchDog; }
extern "C" unsigned long long sub_140b5abe0(char* a) { return *(unsigned long long*)(a + 0x290); }
extern "C" char* sub_140b5cf20(char* a) { return a + 0x10; }
extern "C" float sub_140b63450(char* a) { return *(float*)(a + 0xcc); }
extern "C" float sub_140b64b70(char* a) { return *(float*)(a + 0x100); }
extern "C" float sub_140b656c0(char* a) { return *(float*)(a + 0x170); }
extern "C" unsigned long long sub_140b657e0(char* a) { return *(unsigned long long*)(a + 0x100); }
extern "C" unsigned long long sub_140b65800(char* a) { return *(unsigned long long*)(a + 0x110); }
extern "C" unsigned long long sub_140b65830(char* a) { return *(unsigned long long*)(a + 0x108); }
extern "C" float sub_140b65c60(char* a) { return *(float*)(a + 0x68); }
extern "C" char* sub_140b66060(char* a) { return a + 0xf0; }
extern "C" char* sub_140b70050(char* a, char* b) { return b; }
extern "C" unsigned int sub_140b76ee0(char* a) { return *(unsigned int*)(a + 0x38); }
extern "C" unsigned int sub_140b78390(char* a) { return *(unsigned int*)(a + 0x38); }
extern "C" char* sub_140b789c0(char* a) { return a + 0x30; }
extern "C" unsigned long long sub_140b79bc0(char* a) { return *(unsigned long long*)(a + 0x18); }
extern "C" unsigned long long sub_140b79bd0(char* a) { return *(unsigned long long*)(a + 0x18); }
extern "C" unsigned int sub_140b7a210(char* a) { return *(unsigned int*)(a + 0x10); }
extern "C" void* sub_140b7c210() { return DAT_143265290; }
extern "C" char* sub_140b7dd40(char* a) { return a + 0x78; }
extern "C" char* sub_140b7dd50(char* a) { return a + 0x78; }
extern "C" void* sub_140b7e260() { return DAT_1432652e0; }
extern "C" void* sub_140b86ac0() { return DAT_1419ba7e0; }
extern "C" void* sub_140b86ad0() { return DAT_1419ba7f0; }
extern "C" void* sub_140b86ae0() { return DAT_1419ba800; }
extern "C" unsigned int sub_140b86b20(char* a) { return *(unsigned char*)a; }
extern "C" char* sub_140b86b60(char* a) { return a + 0x70; }
extern "C" char* sub_140b86b70(char* a) { return a + 0x40; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140b86b80(char* a) { return *(unsigned char*)&((hkpMotion*)a)->motionState.deactivationClass; }
extern "C" char* sub_140b86b90(char* a) { return a + 0x40; }
extern "C" char* sub_140b86ba0(char* a) { return a + 0x20; }
extern "C" char* sub_140b8d220(char* a) { return a - 0x28; }
extern "C" void* sub_140b8db20() { return DAT_1419f6798; }
extern "C" void* sub_140b8db30() { return DAT_141820be0; }
// Struct_140b97880_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140b97880_a {
    unsigned char _pad_0[0x20];
    unsigned int unk20;                 // 20
};
}
extern "C" unsigned int sub_140b97880(char* a) { return ((Struct_140b97880_a*)a)->unk20; }
// class: GUESS (confidence: medium) (every caller passes it)
extern "C" unsigned long long sub_140b98910(char* a) { return *(unsigned long long*)&((hkpCharacterRigidBody*)a)->character; }
extern "C" void* sub_140b9c790() { return DAT_143262e10; }
extern "C" void* sub_140b9c7a0() { return DAT_143265860; }
extern "C" void* sub_140b9c800() { return DAT_1419e4a60; }
extern "C" void* sub_140b9c810() { return DAT_1419e4a80; }
extern "C" void* sub_140b9c820() { return DAT_1419fa2a8; }
extern "C" void* sub_140b9c830() { return DAT_1419fa490; }
extern "C" void* sub_140b9c870() { return DAT_1419fa5a8; }
extern "C" void* sub_140b9c880() { return DAT_1419fab38; }
extern "C" void* sub_140b9c890() { return DAT_1419fab18; }
extern "C" void* sub_140b9c8a0() { return DAT_1419faaf8; }
extern "C" void* sub_140b9c8f0() { return DAT_1419fa6c0; }
extern "C" void* sub_140b9c980() { return DAT_1419fac20; }
extern "C" void* sub_140b9c9c0() { return DAT_1419fa3b8; }
extern "C" void* sub_140b9ca50() { return DAT_1419fa958; }
extern "C" void* sub_140b9ca60() { return DAT_1419fa9b8; }
extern "C" void* sub_140b9ca70() { return DAT_1419faa18; }
extern "C" char* sub_140b9dd70(char* a) { return a + 0x20; }
extern "C" char* sub_140b9ddd0(char* a) { return a + 0x60; }
// class: GUESS (confidence: medium) (every caller passes it)
extern "C" unsigned long long sub_140b9ddf0(char* a) { return *(unsigned long long*)&((hkpCharacterProxy*)a)->shapePhantom; }
extern "C" void* sub_140bafc30() { return DAT_143266520; }
extern "C" void* sub_140bafc90() { return DAT_143266620; }
extern "C" void* sub_140bafcc0() { return DAT_1432666a0; }
extern "C" void* sub_140bafcf0() { return DAT_143266720; }
extern "C" void* sub_140bafd20() { return DAT_1432667a0; }
extern "C" void* sub_140bafd50() { return DAT_143266820; }
extern "C" void* sub_140bafe40() { return DAT_143266aa0; }
extern "C" void* sub_140bafea0() { return DAT_143266ba0; }
extern "C" void* sub_140baff00() { return DAT_143266ca0; }
extern "C" void* sub_140baff60() { return DAT_143266db0; }
extern "C" void* sub_140baffa0() { return DAT_143266e30; }
extern "C" void* sub_140bb0020() { return DAT_143266f80; }
extern "C" void* sub_140bb0050() { return DAT_143267000; }
extern "C" void* sub_140bb00b0() { return DAT_143267110; }
extern "C" void* sub_140bb00e0() { return DAT_143267190; }
extern "C" void* sub_140bb0110() { return DAT_1432672e0; }
extern "C" void* sub_140bb0340() { return DAT_141a000a0; }
extern "C" float sub_140bb1b40(char* a) { return *(float*)(a + 0x10); }
extern "C" char* sub_140bc4cc0(char* a) { return a; }
extern "C" void* sub_140bc5160() { return DAT_1432678d8; }
extern "C" unsigned int sub_140bc9680(char* a) { return *(unsigned int*)(a + 0x18); }
extern "C" void* sub_140bd2ff0() { return DAT_14326fb50; }
// Struct_140bf1230_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140bf1230_a {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;           // 58
};
}
extern "C" unsigned long long sub_140bf1230(char* a) { return ((Struct_140bf1230_a*)a)->unk58; }
extern "C" void* sub_140bfbb60() { return DAT_141a0c260; }
extern "C" void* sub_140bfbb70() { return DAT_141a0bd88; }
extern "C" void* sub_140bfbbc0() { return DAT_141a0c048; }
extern "C" void* sub_140bfbbf0() { return DAT_141a0c0f0; }
extern "C" void* sub_140bfbc00() { return DAT_141a0b998; }
extern "C" void* sub_140bfbc30() { return DAT_141a0ba70; }
extern "C" void* sub_140bfbca0() { return DAT_141a0bb88; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140bfd1b0(char* a) { return *(unsigned int*)&((hkaMirroredSkeleton*)a)->numBones; }
extern "C" char* sub_140c03970(char* a) { return a + 0x70; }
extern "C" char* sub_140c03980(char* a) { return a + 0x70; }
extern "C" char* sub_140c25a60(char* a) { return a + 0x10; }
extern "C" char* sub_140c25a70(char* a) { return a + 0x10; }
extern "C" char* sub_140c25a80(char* a) { return a + 0x20; }
extern "C" char* sub_140c31aa0(char* a, char* b) { return b + 0x14; }
extern "C" char* sub_140c31ab0(char* a, char* b) { return b + 0x14; }
extern "C" unsigned int sub_140c363a0(char* a) { return *(unsigned int*)(a + 0x38); }
extern "C" char* sub_140c363b0(char* a, char* b) { return b; }
extern "C" char* sub_140c3ac90(char* a) { return a + 0x78; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140c3b390(char* a) { return *(unsigned int*)&((hkpConvexVerticesShape*)a)->numVertices; }
extern "C" unsigned long long sub_140c3d850(char* a) { return *(unsigned long long*)(a + 0x28); }
extern "C" void* sub_140c3d880() { return DAT_141a120c8; }
extern "C" char* sub_140c45080(char* a) { return a; }
extern "C" void* sub_140c495d0() { return DAT_141a150f8; }
extern "C" void* sub_140c495e0() { return DAT_141a15148; }
extern "C" void* sub_140c495f0() { return DAT_141a15198; }
extern "C" void* sub_140c49600() { return DAT_141a151e8; }
extern "C" void* sub_140c49610() { return DAT_141a15328; }
extern "C" void* sub_140c49620() { return DAT_141a15490; }
extern "C" void* sub_140c49630() { return DAT_141a15828; }
extern "C" void* sub_140c49640() { return DAT_141a15298; }
extern "C" void* sub_140c49670() { return DAT_141a15a58; }
extern "C" void* sub_140c49680() { return DAT_141a15598; }
extern "C" void* sub_140c49780() { return DAT_141a15ab0; }
extern "C" void* sub_140c49880() { return DAT_141a15c88; }
extern "C" void* sub_140c49890() { return DAT_141a15258; }
extern "C" void* sub_140c498a0() { return DAT_141a152b8; }
extern "C" void* sub_140c498b0() { return DAT_141a15278; }
extern "C" void* sub_140c498c0() { return DAT_141a152d8; }
extern "C" void* sub_140c49950() { return DAT_141a15880; }
extern "C" void* sub_140c49980() { return DAT_141a158e0; }
extern "C" void* sub_140c49990() { return DAT_141a15940; }
extern "C" void* sub_140c499a0() { return DAT_141a15998; }
extern "C" void* sub_140c499b0() { return DAT_141a159f8; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140c4d1e0(char* a) { return *(unsigned int*)&((hkaSplineCompressedAnimation*)a)->numFrames; }
extern "C" float sub_140c51bb0(char* a) { return *(float*)(a + 0x30); }
extern "C" float sub_140c53c50() { return *(float*)DAT_14180a20c; }
extern "C" float sub_140c53c60() { return *(float*)DAT_14180a204; }
extern "C" float sub_140c53c70() { return *(float*)DAT_141a162d4; }
extern "C" float sub_140c53c80() { return *(float*)DAT_141820e14; }
extern "C" float sub_140c53c90() { return *(float*)DAT_141a162c4; }
extern "C" float sub_140c53ca0() { return *(float*)DAT_141829400; }
extern "C" unsigned int sub_140c58a60(char* a, char* b) { return *(unsigned int*)(b + 0x30); }
extern "C" unsigned long long sub_140c60990(char* a) { return *(unsigned long long*)(a + 0x10); }
extern "C" unsigned int sub_140c60ec0(char* a) { return *(unsigned int*)(a + 0x48); }
extern "C" unsigned long long sub_140c60ef0(char* a) { return *(unsigned long long*)(a + 0x28); }
extern "C" unsigned int sub_140c611a0(char* a) { return *(unsigned int*)(a + 0x20); }
extern "C" unsigned long long sub_140c611b0(char* a) { return *(unsigned long long*)(a + 0x10); }
extern "C" unsigned int sub_140c65760(char* a) { return *(unsigned int*)(a + 0x20); }
extern "C" unsigned int sub_140c65770(char* a) { return *(unsigned int*)(a + 0x38); }
extern "C" unsigned long long sub_140c65930(char* a) { return *(unsigned long long*)(a + 0x18); }
extern "C" char* sub_140ca3700(char* a) { return a; }
extern "C" unsigned int sub_140cb89a0(char* a) { return *(unsigned int*)(a + 0x10); }
extern "C" unsigned int sub_140cb89b0(char* a) { return *(unsigned int*)(a + 0x30); }
extern "C" unsigned int sub_140cb9300(char* a) { return *(unsigned int*)(a + 0x14); }
extern "C" unsigned int sub_140cb9d60(char* a) { return *(unsigned int*)(a + 0x10); }
extern "C" unsigned int sub_140cba7c0(char* a) { return *(unsigned int*)(a + 0x18); }
extern "C" unsigned long long sub_140cc0110(char* a) { return *(unsigned long long*)(a + 0x18); }
extern "C" unsigned long long sub_140cca610() { return *(unsigned long long*)DAT_143273930; }
extern "C" unsigned long long sub_140cca620() { return *(unsigned long long*)DAT_143273938; }
extern "C" bool sub_140ccd130(char* a) { return ((*(unsigned int*)(a + 0x16c) >> 3) & 1) != 0; }
extern "C" unsigned int sub_140ccd650() { return *(unsigned int*)DAT_143273920; }
extern "C" void* sub_140cd6290() { return DAT_143273ac8; }
extern "C" void* sub_140cd62a0() { return DAT_143273ac8; }
extern "C" void* sub_140cd7010() { return DAT_143273af0; }
extern "C" unsigned long long sub_140cd7620() { return *(unsigned long long*)DAT_143273ae0; }
extern "C" unsigned int sub_140cd86c0(unsigned int a, unsigned int b) { return b; }
extern "C" unsigned int sub_140cd86d0(unsigned int a, unsigned int b) { return b; }
extern "C" unsigned long long sub_140cdd6a0(char* a) { return *(unsigned long long*)(a + 0x440); }
extern "C" unsigned long long sub_140cf98b0(char* a) { return *(unsigned long long*)(a + 0x88); }
extern "C" unsigned short sub_140cfac50(char* a) { return *(unsigned short*)(a + 0x2); }
extern "C" unsigned short sub_140cfac60(char* a) { return *(unsigned short*)(a + 0x4); }
extern "C" unsigned short sub_140cfac70(char* a) { return *(unsigned short*)a; }
// Struct_140d03900_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d03900_a {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
};
}
extern "C" float sub_140d03900(char* a) { return ((Struct_140d03900_a*)a)->unk08; }
// Struct_140d03930_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d03930_a {
    unsigned char _pad_0[0x14];
    float unk14;                        // 14
};
}
extern "C" float sub_140d03930(char* a) { return ((Struct_140d03930_a*)a)->unk14; }
// Struct_140d360f0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d360f0_a {
    unsigned char _pad_0[0xE8];
    unsigned int unkE8;                 // E8
};
}
extern "C" bool sub_140d360f0(char* a) { return ((((Struct_140d360f0_a*)a)->unkE8 >> 15) & 1) != 0; }
// Struct_140d729a0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d729a0_a {
    unsigned char _pad_0[0x40];
    unsigned long long unk40;           // 40
};
}
extern "C" unsigned long long sub_140d729a0(char* a) { return ((Struct_140d729a0_a*)a)->unk40; }
// Struct_140d78110_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d78110_a {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
};
}
extern "C" unsigned long long sub_140d78110(char* a) { return ((Struct_140d78110_a*)a)->unk08; }
// Struct_140d782a0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d782a0_a {
    unsigned char _pad_0[0x18];
    unsigned char unk18;                // 18
};
}
#pragma optimize("t", on)
extern "C" bool sub_140d782a0(char* a) { return (((Struct_140d782a0_a*)a)->unk18 & 1) != 0; }
// Struct_140d782b0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d782b0_a {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
};
}
#pragma optimize("", on)
extern "C" bool sub_140d782b0(char* a) { return ((((Struct_140d782b0_a*)a)->unk18 >> 1) & 1) != 0; }
// Struct_140d782d0_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140d782d0_a {
    unsigned char _pad_0[0x18];
    unsigned int unk18;                 // 18
};
}
extern "C" bool sub_140d782d0(char* a) { return ((((Struct_140d782d0_a*)a)->unk18 >> 4) & 1) != 0; }
extern "C" unsigned long long sub_140d93fb0(char* a) { return *(unsigned long long*)(a + 0x38); }
extern "C" char* sub_140d94150(char* a) { return a + 0x18; }
extern "C" unsigned long long sub_140df2e30(char* a) { return *(unsigned long long*)(a + 0x10); }
extern "C" char* sub_140e35490(char* a) { return a; }
extern "C" unsigned long long sub_140e51d30(char* a) { return *(unsigned long long*)(a + 0x30); }
// Struct_140e67300_a: the fields this function uses; src: SHAPE (class not known)
namespace {
struct Struct_140e67300_a {
    unsigned char _pad_0[0xC0];
    unsigned int unkC0;                 // C0
};
}
extern "C" unsigned int sub_140e67300(char* a) { return ((Struct_140e67300_a*)a)->unkC0; }
extern "C" unsigned int sub_140e98100(char* a) { return *(unsigned int*)a; }
extern "C" unsigned int sub_140ea5f30() { return *(unsigned char*)DAT_14327f861; }
extern "C" void* sub_140eac480() { return DAT_141a413c8; }
extern "C" void* sub_140eac4a0() { return DAT_141a413e0; }
extern "C" void* sub_140eac650() { return DAT_141a413f0; }
extern "C" unsigned int sub_140eae2c0() { return *(unsigned char*)DAT_143281320; }
extern "C" unsigned long long sub_140eaea40(char* a) { return *(unsigned long long*)a; }
extern "C" bool sub_140eb1270(char* a) { return *(unsigned long long*)a == 0; }
extern "C" unsigned long long sub_140eb1be0(char* a) { return *(unsigned long long*)a; }
extern "C" char* sub_140ebb430(char* a) { return a; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140ec1710(char* a) { return *(unsigned int*)&((BSMemStorage*)a)->file; }
// class: GUESS (confidence: medium) (recorded in the running game)
extern "C" unsigned int sub_140ec1720(char* a) { return ((unsigned int*)&((BSMemStorage*)a)->file)[1]; }
extern "C" unsigned int sub_140ec1850(char* a) { return *(unsigned int*)(a + 0x20); }
extern "C" unsigned int sub_140ec1860(char* a) { return *(unsigned int*)(a + 0x24); }
extern "C" unsigned int sub_140ec6670(char* a) { return *(unsigned int*)(a + 0x40); }
extern "C" char* sub_140ed75f0(char* a) { return a; }
extern "C" char* sub_140edc740(char* a) { return a; }
extern "C" void* sub_140ee1310() { return DAT_14331c4a8; }
extern "C" void* sub_140ee3530() { return DAT_14331c4c8; }
extern "C" void* sub_140eebcd0() { return DAT_14331c608; }
extern "C" unsigned short sub_140eec890() { return *(unsigned short*)DAT_1420cee1c; }
extern "C" void* sub_140eed240() { return DAT_14331c660; }
extern "C" void* sub_140eee370() { return DAT_14331c670; }
extern "C" char* sub_140eee380(char* a) { return a; }
extern "C" void* sub_140eeeec0() { return DAT_14331c680; }
extern "C" void* sub_140ef1a50() { return DAT_14331c690; }
extern "C" void* sub_140ef2620() { return DAT_14331c6a8; }
extern "C" char* sub_140ef2630(char* a) { return a; }
extern "C" void* sub_140ef3ef0() { return DAT_14331d708; }
extern "C" void* sub_140ef3f00() { return DAT_14331d8a0; }
extern "C" void* sub_140ef5700() { return DAT_14331d718; }
extern "C" void* sub_140ef6f90() { return DAT_14331d760; }
extern "C" void* sub_140ef6fa0() { return DAT_14331d9d0; }
extern "C" void* sub_140ef7420() { return DAT_14331d770; }
extern "C" void* sub_140ef89c0() { return DAT_14331d780; }
extern "C" char* sub_140ef9b40(char* a) { return a + 0x10; }
extern "C" void* sub_140ef9cb0() { return DAT_14331d7a0; }
extern "C" void* sub_140efc000() { return DAT_14331d7b0; }
extern "C" void* sub_140efcf10() { return DAT_14331d7c8; }
extern "C" void* sub_140efe630() { return DAT_14331d7f0; }
extern "C" void* sub_140f00b00() { return DAT_14331d9e0; }
extern "C" void* sub_140f00b10() { return DAT_14331d800; }
extern "C" void* sub_140f04710() { return DAT_14331d838; }
extern "C" void* sub_140f04cb0() { return DAT_14331d848; }
extern "C" char* sub_140f055a0(char* a) { return a; }
extern "C" void* sub_140f05930() { return DAT_14331d860; }
extern "C" void* sub_140f05960() { return DAT_141a49104; }
extern "C" void* sub_140f09190() { return DAT_14331d9b0; }
extern "C" void* sub_140f09480() { return DAT_14331d9c0; }
extern "C" void* sub_140f0cbd0() { return DAT_14331d9f0; }
extern "C" char* sub_140f0cbf0(char* a) { return a; }
extern "C" void* sub_140f0ed00() { return DAT_14331da20; }
extern "C" void* sub_140f0f0f0() { return DAT_14331da30; }
extern "C" void* sub_140f0f4e0() { return DAT_14331da48; }
extern "C" void* sub_140f0f820() { return DAT_14331da58; }
extern "C" void* sub_140f0fd50() { return DAT_14331da68; }
extern "C" void* sub_140f10130() { return DAT_14331da78; }
extern "C" void* sub_140f108e0() { return DAT_14331da88; }
extern "C" void* sub_140f10d90() { return DAT_14331da98; }
extern "C" void* sub_140f11160() { return DAT_14331daa8; }
extern "C" void* sub_140f119b0() { return DAT_14331dab8; }
extern "C" void* sub_140f11fd0() { return DAT_14331dac8; }
extern "C" void* sub_140f123c0() { return DAT_14331dae0; }
extern "C" void* sub_140f12b50() { return DAT_14331daf0; }
extern "C" void* sub_140f151e0() { return DAT_14331db38; }
extern "C" void* sub_140f15ad0() { return DAT_14331db48; }
extern "C" void* sub_140f15ff0() { return DAT_14331db58; }
extern "C" void* sub_140f16650() { return DAT_14331db68; }
extern "C" void* sub_140f17040() { return DAT_14331db78; }
extern "C" void* sub_140f17a80() { return DAT_14331db88; }
extern "C" char* sub_140f17a90(char* a) { return a; }
extern "C" void* sub_140f18510() { return DAT_14331db98; }
extern "C" char* sub_140f18520(char* a) { return a; }
extern "C" char* sub_140f18530(char* a) { return a; }
extern "C" void* sub_140f19350() { return DAT_14331dba8; }
extern "C" char* sub_140f19360(char* a) { return a; }
extern "C" void* sub_140f19e80() { return DAT_14331dbb8; }
extern "C" char* sub_140f19e90(char* a) { return a; }
extern "C" void* sub_140f1a4f0() { return DAT_14331dbc8; }
extern "C" void* sub_140f1b900() { return DAT_14331dbf0; }
extern "C" void* sub_140f1d6f0() { return DAT_14331dc00; }
extern "C" void* sub_140f1e520() { return DAT_14331dc18; }
extern "C" char* sub_140f1e530(char* a) { return a; }
extern "C" void* sub_140f1ed30() { return DAT_14331dc50; }
extern "C" void* sub_140f1ee40() { return DAT_14331dc60; }
extern "C" void* sub_140f1f090() { return DAT_14331dc70; }
extern "C" void* sub_140f1f4c0() { return DAT_14331dc80; }
extern "C" void* sub_140f24780() { return DAT_14331dcc0; }
extern "C" unsigned int sub_140f43940(char* a) { return *(unsigned int*)(a + 0x1c); }
extern "C" float sub_140f43950(char* a) { return *(float*)(a + 0x20); }
extern "C" char* sub_140f43960(char* a) { return a + 0x24; }
extern "C" char* sub_140f43970(char* a) { return a + 0x30; }
extern "C" void* sub_140f53970() { return DAT_14331dd58; }
extern "C" char* sub_140f53980(char* a) { return a; }
extern "C" void* sub_140f5b690() { return DAT_14331dd78; }
extern "C" void* sub_140f5b6a0() { return DAT_14331ddb8; }
extern "C" void* sub_140f5d5d0() { return DAT_14331dda8; }
extern "C" void* sub_140f5f7d0() { return DAT_14331ddc8; }
extern "C" void* sub_140f5fa70() { return DAT_14331ddd8; }
extern "C" void* sub_140f61ba0() { return DAT_14331ebb8; }
extern "C" void* sub_140f62d80() { return DAT_14331ebd8; }
extern "C" void* sub_140f631c0() { return DAT_14331ebe8; }
extern "C" void* sub_140f644e0() { return DAT_14331ebf8; }
extern "C" void* sub_140f67180() { return DAT_14331ec08; }
extern "C" void* sub_140f67190() { return DAT_14331ed48; }
extern "C" void* sub_140f68670() { return DAT_14331ec28; }
extern "C" void* sub_140f68f30() { return DAT_14331ec38; }
extern "C" void* sub_140f69530() { return DAT_14331ec48; }
extern "C" void* sub_140f6a1e0() { return DAT_14331ec68; }
extern "C" void* sub_140f6a1f0() { return DAT_14331ec58; }
extern "C" void* sub_140f6cde0() { return DAT_14331ec80; }
extern "C" void* sub_140f6d740() { return DAT_14331eca0; }
extern "C" void* sub_140f6ea30() { return DAT_14331ecb8; }
extern "C" void* sub_140f714b0() { return DAT_14331ed38; }
extern "C" void* sub_140f73150() { return DAT_14331ed58; }
extern "C" void* sub_140f739a0() { return DAT_14331ed68; }
extern "C" void* sub_140f744f0() { return DAT_14331ed78; }
extern "C" void* sub_140f74de0() { return DAT_14331ed88; }
extern "C" void* sub_140f75630() { return DAT_14331ed98; }
extern "C" void* sub_140f76040() { return DAT_14331eda8; }
extern "C" char* sub_140f76050(char* a) { return a; }
extern "C" void* sub_140f76610() { return DAT_14331edb8; }
extern "C" void* sub_140f76b30() { return DAT_14331edc8; }
extern "C" void* sub_140f77e10() { return DAT_14331edd8; }
extern "C" void* sub_140f784f0() { return DAT_14331ede8; }
extern "C" void* sub_140f78b70() { return DAT_14331edf8; }
extern "C" void* sub_140f791e0() { return DAT_14331ee08; }
extern "C" void* sub_140f79890() { return DAT_14331ee18; }
extern "C" void* sub_140f7a2d0() { return DAT_14331ee28; }
extern "C" void* sub_140f7a9f0() { return DAT_14331ee38; }
extern "C" void* sub_140f7b160() { return DAT_14331ee48; }
extern "C" void* sub_140f7bea0() { return DAT_14331ee58; }
extern "C" void* sub_140f7c4c0() { return DAT_14331ee68; }
extern "C" void* sub_140f7cd50() { return DAT_14331ee78; }
extern "C" void* sub_140f7d680() { return DAT_14331ee88; }
extern "C" void* sub_140f7e050() { return DAT_14331eea0; }
extern "C" void* sub_140f7ec90() { return DAT_14331eeb0; }
extern "C" void* sub_140f7f1d0() { return DAT_14331eec0; }
extern "C" void* sub_140f7fc60() { return DAT_14331eed0; }
extern "C" void* sub_140f811b0() { return DAT_14331eee0; }
extern "C" void* sub_140f82050() { return DAT_14331eef0; }
extern "C" void* sub_140f84780() { return DAT_14331ef00; }
extern "C" void* sub_140f85310() { return DAT_14331ef10; }
extern "C" void* sub_140f85f20() { return DAT_14331ef20; }
extern "C" void* sub_140f86550() { return DAT_14331f0f8; }
extern "C" void* sub_140f86560() { return DAT_14331ef30; }
extern "C" void* sub_140f86d70() { return DAT_14331ef40; }
extern "C" void* sub_140f87d90() { return DAT_14331ef50; }
extern "C" void* sub_140f88350() { return DAT_14331ef70; }
extern "C" void* sub_140f88780() { return DAT_14331ef80; }
extern "C" void* sub_140f890f0() { return DAT_14331ef90; }
extern "C" void* sub_140f8a120() { return DAT_14331efa0; }
extern "C" void* sub_140f8a5f0() { return DAT_14331efb0; }
extern "C" char* sub_140f8a7a0(char* a) { return a; }
extern "C" char* sub_140f8ab70(char* a) { return a; }
extern "C" void* sub_140f8af30() { return DAT_14331efd0; }
extern "C" void* sub_140f8b860() { return DAT_14331efc0; }
extern "C" void* sub_140f8b870() { return DAT_14331efe0; }
extern "C" void* sub_140f8c020() { return DAT_14331eff0; }
extern "C" void* sub_140f8c7c0() { return DAT_14331f000; }
extern "C" void* sub_140f8d480() { return DAT_14331f010; }
extern "C" void* sub_140f8d9e0() { return DAT_14331f020; }
extern "C" void* sub_140f97440() { return DAT_14331f0b8; }
