// name: InitStaticEntryTable  // src: GUESS (confidence: low) (static initializer filling 190 contiguous 0x40-byte global entries, then registering atexit teardown)
// sub_140098150 -- static initializer: builds 190 registry entries. For each entry a temporary
// 24-byte list object is built in the function's frame by the list builder (count given),
// then the entry constructor stores { id, list } into the next slot of the global table
// that begins at DAT_143220e80 (190 contiguous 0x40-byte entries). Registers teardown with
// atexit afterwards. The temporaries live at fixed offsets of one frame area (the first
// two slots are reused alternately, later ones are fresh), reproduced here with a single
// local byte array.
#include "global_names.h"  // global names

extern "C" unsigned long long BSPlatform_ContentVersion_ctor(void* out24, int count);  // 140ce7930: list builder
extern "C" void MakeContentIdWithVersion(void* entry, unsigned id, unsigned long long list);  // 140603bf0: entry constructor
extern "C" void dtor_141793500();
extern "C" int  atexit(void (*)(void));

struct Entry {
    char body[0x40];
};
extern "C" Entry DAT_143220e80[190];   // entry table

extern "C" void sub_140098150()
{
    char frame[0xbf8];
    try {
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[0], 0x3e4679, BSPlatform_ContentVersion_ctor(frame + 0x0, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[1], 0x3daf36, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[2], 0x3e5ebf, BSPlatform_ContentVersion_ctor(frame + 0x0, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[3], 0x3f1a48, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[4], 0x3defab, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[5], 0x3e3a40, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[6], 0x3d9667, BSPlatform_ContentVersion_ctor(frame + 0x0, 6));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[7], 0x3e5ec2, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[8], 0x3e3a32, BSPlatform_ContentVersion_ctor(frame + 0x0, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[9], 0x3defb1, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[10], 0x3defb4, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[11], 0x3e8b45, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[12], 0x3eba91, BSPlatform_ContentVersion_ctor(frame + 0x0, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[13], 0x3eba9a, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[14], 0x3eba8d, BSPlatform_ContentVersion_ctor(frame + 0x0, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[15], 0x3f1a4b, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[16], 0x3eba97, BSPlatform_ContentVersion_ctor(frame + 0x0, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[17], 0x3eba8a, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[18], 0x3f1a45, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[19], 0x3d966e, BSPlatform_ContentVersion_ctor(frame + 0x18, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[20], 0x3e8b3f, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[21], 0x3e5ec8, BSPlatform_ContentVersion_ctor(frame + 0x18, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[22], 0x3f1a3b, BSPlatform_ContentVersion_ctor(frame + 0x0, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[23], 0x3d9665, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[24], 0x3daf32, BSPlatform_ContentVersion_ctor(frame + 0x0, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[25], 0x3eba81, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[26], 0x3e3a36, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[27], 0x3e5ece, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[28], 0x3f1a27, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[29], 0x3e5ec5, BSPlatform_ContentVersion_ctor(frame + 0x18, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[30], 0x3d966d, BSPlatform_ContentVersion_ctor(frame + 0x0, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[31], 0x3d9669, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[32], 0x3eba84, BSPlatform_ContentVersion_ctor(frame + 0x0, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[33], 0x3e5ecb, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[34], 0x3eba87, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[35], 0x3f1a37, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[36], 0x3e3a3a, BSPlatform_ContentVersion_ctor(frame + 0x0, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[37], 0x3d9668, BSPlatform_ContentVersion_ctor(frame + 0x18, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[38], 0x3e8b36, BSPlatform_ContentVersion_ctor(frame + 0x0, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[39], 0x3defb8, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[40], 0x3e467c, BSPlatform_ContentVersion_ctor(frame + 0x0, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[41], 0x3d966b, BSPlatform_ContentVersion_ctor(frame + 0x18, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[42], 0x3d966c, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[43], 0x3defae, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[44], 0x3e8b42, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[45], 0x3d9666, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[46], 0x3e3a3d, BSPlatform_ContentVersion_ctor(frame + 0x0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[47], 0x3f1a3f, BSPlatform_ContentVersion_ctor(frame + 0x18, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[48], 0x5f5e7b6, BSPlatform_ContentVersion_ctor(frame + 0x0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[49], 0x5f5e7ed, BSPlatform_ContentVersion_ctor(frame + 0x18, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[50], 0x5f5e83b, BSPlatform_ContentVersion_ctor(frame + 0x0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[51], 0x5f5e7f9, BSPlatform_ContentVersion_ctor(frame + 0x18, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[52], 0x5f5e7d4, BSPlatform_ContentVersion_ctor(frame + 0x0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[53], 0x5f5e7fc, BSPlatform_ContentVersion_ctor(frame + 0x18, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[54], 0x5f5e841, BSPlatform_ContentVersion_ctor(frame + 0x0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[55], 0x5f5e7dd, BSPlatform_ContentVersion_ctor(frame + 0x18, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[56], 0x5f5e7f0, BSPlatform_ContentVersion_ctor(frame + 0x0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[57], 0x5f5e7c2, BSPlatform_ContentVersion_ctor(frame + 0x18, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[58], 0x5f5e7ff, BSPlatform_ContentVersion_ctor(frame + 0x0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[59], 0x5f5e7f3, BSPlatform_ContentVersion_ctor(frame + 0x18, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[60], 0x5f5e7e3, BSPlatform_ContentVersion_ctor(frame + 0x0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[61], 0x5f5e7e0, BSPlatform_ContentVersion_ctor(frame + 0x18, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[62], 0x5f5e7e6, BSPlatform_ContentVersion_ctor(frame + 0x0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[63], 0x5f5e7c5, BSPlatform_ContentVersion_ctor(frame + 0x18, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[64], 0x5f5e84a, BSPlatform_ContentVersion_ctor(frame + 0x0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[65], 0x5f5e838, BSPlatform_ContentVersion_ctor(frame + 0x38, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[66], 0x5f5e85f, BSPlatform_ContentVersion_ctor(frame + 0x50, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[67], 0x5f5e877, BSPlatform_ContentVersion_ctor(frame + 0x68, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[68], 0x5f5e835, BSPlatform_ContentVersion_ctor(frame + 0x80, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[69], 0x5f5e7ea, BSPlatform_ContentVersion_ctor(frame + 0x98, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[70], 0x5f5e80e, BSPlatform_ContentVersion_ctor(frame + 0xb0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[71], 0x5f5e7d7, BSPlatform_ContentVersion_ctor(frame + 0xc8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[72], 0x5f5e814, BSPlatform_ContentVersion_ctor(frame + 0xe0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[73], 0x5f5e7c8, BSPlatform_ContentVersion_ctor(frame + 0xf8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[74], 0x5f5e86e, BSPlatform_ContentVersion_ctor(frame + 0x110, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[75], 0x5f5e82c, BSPlatform_ContentVersion_ctor(frame + 0x128, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[76], 0x5f5e851, BSPlatform_ContentVersion_ctor(frame + 0x140, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[77], 0x5f5e871, BSPlatform_ContentVersion_ctor(frame + 0x158, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[78], 0x5f5e82f, BSPlatform_ContentVersion_ctor(frame + 0x170, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[79], 0x5f5e829, BSPlatform_ContentVersion_ctor(frame + 0x188, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[80], 0x5f5e844, BSPlatform_ContentVersion_ctor(frame + 0x1a0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[81], 0x5f5e826, BSPlatform_ContentVersion_ctor(frame + 0x1b8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[82], 0x5f5e862, BSPlatform_ContentVersion_ctor(frame + 0x1d0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[83], 0x5f5e86b, BSPlatform_ContentVersion_ctor(frame + 0x1e8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[84], 0x5f5e865, BSPlatform_ContentVersion_ctor(frame + 0x200, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[85], 0x5f5e868, BSPlatform_ContentVersion_ctor(frame + 0x218, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[86], 0x5f5e84e, BSPlatform_ContentVersion_ctor(frame + 0x230, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[87], 0x5f5e823, BSPlatform_ContentVersion_ctor(frame + 0x248, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[88], 0x5f5e83e, BSPlatform_ContentVersion_ctor(frame + 0x260, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[89], 0x5f5e7ce, BSPlatform_ContentVersion_ctor(frame + 0x278, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[90], 0x5f5e7cb, BSPlatform_ContentVersion_ctor(frame + 0x290, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[91], 0x5f5e811, BSPlatform_ContentVersion_ctor(frame + 0x2a8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[92], 0x5f5e896, BSPlatform_ContentVersion_ctor(frame + 0x2c0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[93], 0x5f5e805, BSPlatform_ContentVersion_ctor(frame + 0x2d8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[94], 0x5f5e81d, BSPlatform_ContentVersion_ctor(frame + 0x2f0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[95], 0x5f5e808, BSPlatform_ContentVersion_ctor(frame + 0x308, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[96], 0x5f5e820, BSPlatform_ContentVersion_ctor(frame + 0x320, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[97], 0x5f5e87d, BSPlatform_ContentVersion_ctor(frame + 0x338, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[98], 0x5f5e847, BSPlatform_ContentVersion_ctor(frame + 0x350, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[99], 0x5f5e883, BSPlatform_ContentVersion_ctor(frame + 0x368, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[100], 0x5f5e854, BSPlatform_ContentVersion_ctor(frame + 0x380, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[101], 0x5f5e859, BSPlatform_ContentVersion_ctor(frame + 0x398, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[102], 0x5f5e7d1, BSPlatform_ContentVersion_ctor(frame + 0x3b0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[103], 0x5f5e85c, BSPlatform_ContentVersion_ctor(frame + 0x3c8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[104], 0x5f5e81a, BSPlatform_ContentVersion_ctor(frame + 0x3e0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[105], 0x5f5e88d, BSPlatform_ContentVersion_ctor(frame + 0x3f8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[106], 0x5f5e7bf, BSPlatform_ContentVersion_ctor(frame + 0x410, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[107], 0x5f5e7da, BSPlatform_ContentVersion_ctor(frame + 0x428, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[108], 0x5f5e817, BSPlatform_ContentVersion_ctor(frame + 0x440, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[109], 0x5f5e7f6, BSPlatform_ContentVersion_ctor(frame + 0x458, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[110], 0x5f5e7bc, BSPlatform_ContentVersion_ctor(frame + 0x470, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[111], 0x5f5e88a, BSPlatform_ContentVersion_ctor(frame + 0x488, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[112], 0x5f5e7b9, BSPlatform_ContentVersion_ctor(frame + 0x4a0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[113], 0x5f5e80b, BSPlatform_ContentVersion_ctor(frame + 0x4b8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[114], 0x5f5e887, BSPlatform_ContentVersion_ctor(frame + 0x4d0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[115], 0x5f5e832, BSPlatform_ContentVersion_ctor(frame + 0x4e8, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[116], 0x5f5e802, BSPlatform_ContentVersion_ctor(frame + 0x500, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[117], 0xdd1, BSPlatform_ContentVersion_ctor(frame + 0x518, 0x16));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[118], 0x2778, BSPlatform_ContentVersion_ctor(frame + 0x530, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[119], 0xb37d, BSPlatform_ContentVersion_ctor(frame + 0x548, 0xc));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[120], 0xbf78, BSPlatform_ContentVersion_ctor(frame + 0x560, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[121], 0xbf89, BSPlatform_ContentVersion_ctor(frame + 0x578, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[122], 0xbfa7, BSPlatform_ContentVersion_ctor(frame + 0x590, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[123], 0x100b, BSPlatform_ContentVersion_ctor(frame + 0x5a8, 6));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[124], 0xe88, BSPlatform_ContentVersion_ctor(frame + 0x5c0, 7));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[125], 0xd0c1, BSPlatform_ContentVersion_ctor(frame + 0x5d8, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[126], 0xdde, BSPlatform_ContentVersion_ctor(frame + 0x5f0, 0x19));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[127], 0xb380, BSPlatform_ContentVersion_ctor(frame + 0x608, 0x14));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[128], 0xc7ab, BSPlatform_ContentVersion_ctor(frame + 0x620, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[129], 0xdfe, BSPlatform_ContentVersion_ctor(frame + 0x638, 0xe));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[130], 0xdd8, BSPlatform_ContentVersion_ctor(frame + 0x650, 0x17));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[131], 0x5ecb, BSPlatform_ContentVersion_ctor(frame + 0x668, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[132], 0x101f, BSPlatform_ContentVersion_ctor(frame + 0x680, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[133], 0xc789, BSPlatform_ContentVersion_ctor(frame + 0x698, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[134], 0xbf7d, BSPlatform_ContentVersion_ctor(frame + 0x6b0, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[135], 0x8242, BSPlatform_ContentVersion_ctor(frame + 0x6c8, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[136], 0xc4b9, BSPlatform_ContentVersion_ctor(frame + 0x6e0, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[137], 0x8222, BSPlatform_ContentVersion_ctor(frame + 0x6f8, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[138], 0x821f, BSPlatform_ContentVersion_ctor(frame + 0x710, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[139], 0xc4bc, BSPlatform_ContentVersion_ctor(frame + 0x728, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[140], 0xb366, BSPlatform_ContentVersion_ctor(frame + 0x740, 7));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[141], 0x82d4, BSPlatform_ContentVersion_ctor(frame + 0x758, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[142], 0xc3e8, BSPlatform_ContentVersion_ctor(frame + 0x770, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[143], 0xc414, BSPlatform_ContentVersion_ctor(frame + 0x788, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[144], 0xc3df, BSPlatform_ContentVersion_ctor(frame + 0x7a0, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[145], 0xc3dc, BSPlatform_ContentVersion_ctor(frame + 0x7b8, 7));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[146], 0xbf8c, BSPlatform_ContentVersion_ctor(frame + 0x7d0, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[147], 0x82ce, BSPlatform_ContentVersion_ctor(frame + 0x7e8, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[148], 0xb369, BSPlatform_ContentVersion_ctor(frame + 0x800, 7));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[149], 0xd0bb, BSPlatform_ContentVersion_ctor(frame + 0x818, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[150], 0xc4bf, BSPlatform_ContentVersion_ctor(frame + 0x830, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[151], 0xc3e5, BSPlatform_ContentVersion_ctor(frame + 0x848, 8));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[152], 0x1022, BSPlatform_ContentVersion_ctor(frame + 0x860, 6));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[153], 0xdec, BSPlatform_ContentVersion_ctor(frame + 0x878, 0xb));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[154], 0x82d1, BSPlatform_ContentVersion_ctor(frame + 0x890, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[155], 0x3d55, BSPlatform_ContentVersion_ctor(frame + 0x8a8, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[156], 0x82cb, BSPlatform_ContentVersion_ctor(frame + 0x8c0, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[157], 0xb389, BSPlatform_ContentVersion_ctor(frame + 0x8d8, 0xb));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[158], 0xddb, BSPlatform_ContentVersion_ctor(frame + 0x8f0, 0x12));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[159], 0x3d4c, BSPlatform_ContentVersion_ctor(frame + 0x908, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[160], 0xc78c, BSPlatform_ContentVersion_ctor(frame + 0x920, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[161], 0x3068, BSPlatform_ContentVersion_ctor(frame + 0x938, 7));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[162], 0xbfaa, BSPlatform_ContentVersion_ctor(frame + 0x950, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[163], 0xc43b, BSPlatform_ContentVersion_ctor(frame + 0x968, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[164], 0xbfb0, BSPlatform_ContentVersion_ctor(frame + 0x980, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[165], 0xb35f, BSPlatform_ContentVersion_ctor(frame + 0x998, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[166], 0xbfad, BSPlatform_ContentVersion_ctor(frame + 0x9b0, 7));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[167], 0xb35c, BSPlatform_ContentVersion_ctor(frame + 0x9c8, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[168], 0x3d52, BSPlatform_ContentVersion_ctor(frame + 0x9e0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[169], 0xc438, BSPlatform_ContentVersion_ctor(frame + 0x9f8, 5));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[170], 0xdef, BSPlatform_ContentVersion_ctor(frame + 0xa10, 7));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[171], 0x1bc8, BSPlatform_ContentVersion_ctor(frame + 0xa28, 1));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[172], 0xc3e2, BSPlatform_ContentVersion_ctor(frame + 0xa40, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[173], 0x82c8, BSPlatform_ContentVersion_ctor(frame + 0xa58, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[174], 0xd0c0, BSPlatform_ContentVersion_ctor(frame + 0xa70, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[175], 0x1bbc, BSPlatform_ContentVersion_ctor(frame + 0xa88, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[176], 0xd0b5, BSPlatform_ContentVersion_ctor(frame + 0xaa0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[177], 0xde2, BSPlatform_ContentVersion_ctor(frame + 0xab8, 0xe));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[178], 0x1025, BSPlatform_ContentVersion_ctor(frame + 0xad0, 4));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[179], 0x5ec3, BSPlatform_ContentVersion_ctor(frame + 0xae8, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[180], 0xd0b8, BSPlatform_ContentVersion_ctor(frame + 0xb00, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[181], 0xdf2, BSPlatform_ContentVersion_ctor(frame + 0xb18, 0x11));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[182], 0xde6, BSPlatform_ContentVersion_ctor(frame + 0xb30, 8));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[183], 0xc4c2, BSPlatform_ContentVersion_ctor(frame + 0xb48, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[184], 0x5ec6, BSPlatform_ContentVersion_ctor(frame + 0xb60, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[185], 0x1016, BSPlatform_ContentVersion_ctor(frame + 0xb78, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[186], 0x5ebc, BSPlatform_ContentVersion_ctor(frame + 0xb90, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[187], 0x3d4f, BSPlatform_ContentVersion_ctor(frame + 0xba8, 3));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[188], 0x1bb9, BSPlatform_ContentVersion_ctor(frame + 0xbc0, 2));
        MakeContentIdWithVersion(&g_InitStaticEntryTable_data[189], 0x3d49, BSPlatform_ContentVersion_ctor(frame + 0xbd8, 2));
        atexit(dtor_141793500);
    } catch (...) {
        throw;
    }
}
