// name: InitStaticEntryTable  // src: GUESS (confidence: low) (static initializer filling 190 contiguous 0x40-byte global entries, then registering atexit teardown)
// sub_140098150 -- static initializer: builds 190 registry entries. For each entry a temporary
// 24-byte list object is built in the function's frame by the list builder (count given),
// then the entry constructor stores { id, list } into the next slot of the global table
// that begins at DAT_143220e80 (190 contiguous 0x40-byte entries). Registers teardown with
// atexit afterwards. The temporaries live at fixed offsets of one frame area (the first
// two slots are reused alternately, later ones are fresh), reproduced here with a single
// local byte array.
#include "global_names.h"  // global names

extern "C" unsigned long long sub_140ce7930(void* out24, int count);                  // list builder
extern "C" void sub_140603bf0(void* entry, unsigned id, unsigned long long list);      // entry constructor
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
        sub_140603bf0(&g_InitStaticEntryTable_data[0], 0x3e4679, sub_140ce7930(frame + 0x0, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[1], 0x3daf36, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[2], 0x3e5ebf, sub_140ce7930(frame + 0x0, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[3], 0x3f1a48, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[4], 0x3defab, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[5], 0x3e3a40, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[6], 0x3d9667, sub_140ce7930(frame + 0x0, 6));
        sub_140603bf0(&g_InitStaticEntryTable_data[7], 0x3e5ec2, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[8], 0x3e3a32, sub_140ce7930(frame + 0x0, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[9], 0x3defb1, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[10], 0x3defb4, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[11], 0x3e8b45, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[12], 0x3eba91, sub_140ce7930(frame + 0x0, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[13], 0x3eba9a, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[14], 0x3eba8d, sub_140ce7930(frame + 0x0, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[15], 0x3f1a4b, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[16], 0x3eba97, sub_140ce7930(frame + 0x0, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[17], 0x3eba8a, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[18], 0x3f1a45, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[19], 0x3d966e, sub_140ce7930(frame + 0x18, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[20], 0x3e8b3f, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[21], 0x3e5ec8, sub_140ce7930(frame + 0x18, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[22], 0x3f1a3b, sub_140ce7930(frame + 0x0, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[23], 0x3d9665, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[24], 0x3daf32, sub_140ce7930(frame + 0x0, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[25], 0x3eba81, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[26], 0x3e3a36, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[27], 0x3e5ece, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[28], 0x3f1a27, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[29], 0x3e5ec5, sub_140ce7930(frame + 0x18, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[30], 0x3d966d, sub_140ce7930(frame + 0x0, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[31], 0x3d9669, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[32], 0x3eba84, sub_140ce7930(frame + 0x0, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[33], 0x3e5ecb, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[34], 0x3eba87, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[35], 0x3f1a37, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[36], 0x3e3a3a, sub_140ce7930(frame + 0x0, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[37], 0x3d9668, sub_140ce7930(frame + 0x18, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[38], 0x3e8b36, sub_140ce7930(frame + 0x0, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[39], 0x3defb8, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[40], 0x3e467c, sub_140ce7930(frame + 0x0, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[41], 0x3d966b, sub_140ce7930(frame + 0x18, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[42], 0x3d966c, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[43], 0x3defae, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[44], 0x3e8b42, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[45], 0x3d9666, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[46], 0x3e3a3d, sub_140ce7930(frame + 0x0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[47], 0x3f1a3f, sub_140ce7930(frame + 0x18, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[48], 0x5f5e7b6, sub_140ce7930(frame + 0x0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[49], 0x5f5e7ed, sub_140ce7930(frame + 0x18, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[50], 0x5f5e83b, sub_140ce7930(frame + 0x0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[51], 0x5f5e7f9, sub_140ce7930(frame + 0x18, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[52], 0x5f5e7d4, sub_140ce7930(frame + 0x0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[53], 0x5f5e7fc, sub_140ce7930(frame + 0x18, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[54], 0x5f5e841, sub_140ce7930(frame + 0x0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[55], 0x5f5e7dd, sub_140ce7930(frame + 0x18, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[56], 0x5f5e7f0, sub_140ce7930(frame + 0x0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[57], 0x5f5e7c2, sub_140ce7930(frame + 0x18, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[58], 0x5f5e7ff, sub_140ce7930(frame + 0x0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[59], 0x5f5e7f3, sub_140ce7930(frame + 0x18, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[60], 0x5f5e7e3, sub_140ce7930(frame + 0x0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[61], 0x5f5e7e0, sub_140ce7930(frame + 0x18, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[62], 0x5f5e7e6, sub_140ce7930(frame + 0x0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[63], 0x5f5e7c5, sub_140ce7930(frame + 0x18, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[64], 0x5f5e84a, sub_140ce7930(frame + 0x0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[65], 0x5f5e838, sub_140ce7930(frame + 0x38, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[66], 0x5f5e85f, sub_140ce7930(frame + 0x50, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[67], 0x5f5e877, sub_140ce7930(frame + 0x68, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[68], 0x5f5e835, sub_140ce7930(frame + 0x80, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[69], 0x5f5e7ea, sub_140ce7930(frame + 0x98, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[70], 0x5f5e80e, sub_140ce7930(frame + 0xb0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[71], 0x5f5e7d7, sub_140ce7930(frame + 0xc8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[72], 0x5f5e814, sub_140ce7930(frame + 0xe0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[73], 0x5f5e7c8, sub_140ce7930(frame + 0xf8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[74], 0x5f5e86e, sub_140ce7930(frame + 0x110, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[75], 0x5f5e82c, sub_140ce7930(frame + 0x128, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[76], 0x5f5e851, sub_140ce7930(frame + 0x140, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[77], 0x5f5e871, sub_140ce7930(frame + 0x158, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[78], 0x5f5e82f, sub_140ce7930(frame + 0x170, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[79], 0x5f5e829, sub_140ce7930(frame + 0x188, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[80], 0x5f5e844, sub_140ce7930(frame + 0x1a0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[81], 0x5f5e826, sub_140ce7930(frame + 0x1b8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[82], 0x5f5e862, sub_140ce7930(frame + 0x1d0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[83], 0x5f5e86b, sub_140ce7930(frame + 0x1e8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[84], 0x5f5e865, sub_140ce7930(frame + 0x200, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[85], 0x5f5e868, sub_140ce7930(frame + 0x218, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[86], 0x5f5e84e, sub_140ce7930(frame + 0x230, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[87], 0x5f5e823, sub_140ce7930(frame + 0x248, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[88], 0x5f5e83e, sub_140ce7930(frame + 0x260, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[89], 0x5f5e7ce, sub_140ce7930(frame + 0x278, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[90], 0x5f5e7cb, sub_140ce7930(frame + 0x290, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[91], 0x5f5e811, sub_140ce7930(frame + 0x2a8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[92], 0x5f5e896, sub_140ce7930(frame + 0x2c0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[93], 0x5f5e805, sub_140ce7930(frame + 0x2d8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[94], 0x5f5e81d, sub_140ce7930(frame + 0x2f0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[95], 0x5f5e808, sub_140ce7930(frame + 0x308, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[96], 0x5f5e820, sub_140ce7930(frame + 0x320, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[97], 0x5f5e87d, sub_140ce7930(frame + 0x338, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[98], 0x5f5e847, sub_140ce7930(frame + 0x350, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[99], 0x5f5e883, sub_140ce7930(frame + 0x368, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[100], 0x5f5e854, sub_140ce7930(frame + 0x380, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[101], 0x5f5e859, sub_140ce7930(frame + 0x398, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[102], 0x5f5e7d1, sub_140ce7930(frame + 0x3b0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[103], 0x5f5e85c, sub_140ce7930(frame + 0x3c8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[104], 0x5f5e81a, sub_140ce7930(frame + 0x3e0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[105], 0x5f5e88d, sub_140ce7930(frame + 0x3f8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[106], 0x5f5e7bf, sub_140ce7930(frame + 0x410, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[107], 0x5f5e7da, sub_140ce7930(frame + 0x428, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[108], 0x5f5e817, sub_140ce7930(frame + 0x440, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[109], 0x5f5e7f6, sub_140ce7930(frame + 0x458, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[110], 0x5f5e7bc, sub_140ce7930(frame + 0x470, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[111], 0x5f5e88a, sub_140ce7930(frame + 0x488, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[112], 0x5f5e7b9, sub_140ce7930(frame + 0x4a0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[113], 0x5f5e80b, sub_140ce7930(frame + 0x4b8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[114], 0x5f5e887, sub_140ce7930(frame + 0x4d0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[115], 0x5f5e832, sub_140ce7930(frame + 0x4e8, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[116], 0x5f5e802, sub_140ce7930(frame + 0x500, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[117], 0xdd1, sub_140ce7930(frame + 0x518, 0x16));
        sub_140603bf0(&g_InitStaticEntryTable_data[118], 0x2778, sub_140ce7930(frame + 0x530, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[119], 0xb37d, sub_140ce7930(frame + 0x548, 0xc));
        sub_140603bf0(&g_InitStaticEntryTable_data[120], 0xbf78, sub_140ce7930(frame + 0x560, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[121], 0xbf89, sub_140ce7930(frame + 0x578, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[122], 0xbfa7, sub_140ce7930(frame + 0x590, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[123], 0x100b, sub_140ce7930(frame + 0x5a8, 6));
        sub_140603bf0(&g_InitStaticEntryTable_data[124], 0xe88, sub_140ce7930(frame + 0x5c0, 7));
        sub_140603bf0(&g_InitStaticEntryTable_data[125], 0xd0c1, sub_140ce7930(frame + 0x5d8, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[126], 0xdde, sub_140ce7930(frame + 0x5f0, 0x19));
        sub_140603bf0(&g_InitStaticEntryTable_data[127], 0xb380, sub_140ce7930(frame + 0x608, 0x14));
        sub_140603bf0(&g_InitStaticEntryTable_data[128], 0xc7ab, sub_140ce7930(frame + 0x620, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[129], 0xdfe, sub_140ce7930(frame + 0x638, 0xe));
        sub_140603bf0(&g_InitStaticEntryTable_data[130], 0xdd8, sub_140ce7930(frame + 0x650, 0x17));
        sub_140603bf0(&g_InitStaticEntryTable_data[131], 0x5ecb, sub_140ce7930(frame + 0x668, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[132], 0x101f, sub_140ce7930(frame + 0x680, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[133], 0xc789, sub_140ce7930(frame + 0x698, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[134], 0xbf7d, sub_140ce7930(frame + 0x6b0, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[135], 0x8242, sub_140ce7930(frame + 0x6c8, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[136], 0xc4b9, sub_140ce7930(frame + 0x6e0, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[137], 0x8222, sub_140ce7930(frame + 0x6f8, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[138], 0x821f, sub_140ce7930(frame + 0x710, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[139], 0xc4bc, sub_140ce7930(frame + 0x728, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[140], 0xb366, sub_140ce7930(frame + 0x740, 7));
        sub_140603bf0(&g_InitStaticEntryTable_data[141], 0x82d4, sub_140ce7930(frame + 0x758, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[142], 0xc3e8, sub_140ce7930(frame + 0x770, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[143], 0xc414, sub_140ce7930(frame + 0x788, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[144], 0xc3df, sub_140ce7930(frame + 0x7a0, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[145], 0xc3dc, sub_140ce7930(frame + 0x7b8, 7));
        sub_140603bf0(&g_InitStaticEntryTable_data[146], 0xbf8c, sub_140ce7930(frame + 0x7d0, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[147], 0x82ce, sub_140ce7930(frame + 0x7e8, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[148], 0xb369, sub_140ce7930(frame + 0x800, 7));
        sub_140603bf0(&g_InitStaticEntryTable_data[149], 0xd0bb, sub_140ce7930(frame + 0x818, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[150], 0xc4bf, sub_140ce7930(frame + 0x830, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[151], 0xc3e5, sub_140ce7930(frame + 0x848, 8));
        sub_140603bf0(&g_InitStaticEntryTable_data[152], 0x1022, sub_140ce7930(frame + 0x860, 6));
        sub_140603bf0(&g_InitStaticEntryTable_data[153], 0xdec, sub_140ce7930(frame + 0x878, 0xb));
        sub_140603bf0(&g_InitStaticEntryTable_data[154], 0x82d1, sub_140ce7930(frame + 0x890, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[155], 0x3d55, sub_140ce7930(frame + 0x8a8, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[156], 0x82cb, sub_140ce7930(frame + 0x8c0, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[157], 0xb389, sub_140ce7930(frame + 0x8d8, 0xb));
        sub_140603bf0(&g_InitStaticEntryTable_data[158], 0xddb, sub_140ce7930(frame + 0x8f0, 0x12));
        sub_140603bf0(&g_InitStaticEntryTable_data[159], 0x3d4c, sub_140ce7930(frame + 0x908, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[160], 0xc78c, sub_140ce7930(frame + 0x920, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[161], 0x3068, sub_140ce7930(frame + 0x938, 7));
        sub_140603bf0(&g_InitStaticEntryTable_data[162], 0xbfaa, sub_140ce7930(frame + 0x950, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[163], 0xc43b, sub_140ce7930(frame + 0x968, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[164], 0xbfb0, sub_140ce7930(frame + 0x980, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[165], 0xb35f, sub_140ce7930(frame + 0x998, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[166], 0xbfad, sub_140ce7930(frame + 0x9b0, 7));
        sub_140603bf0(&g_InitStaticEntryTable_data[167], 0xb35c, sub_140ce7930(frame + 0x9c8, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[168], 0x3d52, sub_140ce7930(frame + 0x9e0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[169], 0xc438, sub_140ce7930(frame + 0x9f8, 5));
        sub_140603bf0(&g_InitStaticEntryTable_data[170], 0xdef, sub_140ce7930(frame + 0xa10, 7));
        sub_140603bf0(&g_InitStaticEntryTable_data[171], 0x1bc8, sub_140ce7930(frame + 0xa28, 1));
        sub_140603bf0(&g_InitStaticEntryTable_data[172], 0xc3e2, sub_140ce7930(frame + 0xa40, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[173], 0x82c8, sub_140ce7930(frame + 0xa58, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[174], 0xd0c0, sub_140ce7930(frame + 0xa70, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[175], 0x1bbc, sub_140ce7930(frame + 0xa88, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[176], 0xd0b5, sub_140ce7930(frame + 0xaa0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[177], 0xde2, sub_140ce7930(frame + 0xab8, 0xe));
        sub_140603bf0(&g_InitStaticEntryTable_data[178], 0x1025, sub_140ce7930(frame + 0xad0, 4));
        sub_140603bf0(&g_InitStaticEntryTable_data[179], 0x5ec3, sub_140ce7930(frame + 0xae8, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[180], 0xd0b8, sub_140ce7930(frame + 0xb00, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[181], 0xdf2, sub_140ce7930(frame + 0xb18, 0x11));
        sub_140603bf0(&g_InitStaticEntryTable_data[182], 0xde6, sub_140ce7930(frame + 0xb30, 8));
        sub_140603bf0(&g_InitStaticEntryTable_data[183], 0xc4c2, sub_140ce7930(frame + 0xb48, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[184], 0x5ec6, sub_140ce7930(frame + 0xb60, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[185], 0x1016, sub_140ce7930(frame + 0xb78, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[186], 0x5ebc, sub_140ce7930(frame + 0xb90, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[187], 0x3d4f, sub_140ce7930(frame + 0xba8, 3));
        sub_140603bf0(&g_InitStaticEntryTable_data[188], 0x1bb9, sub_140ce7930(frame + 0xbc0, 2));
        sub_140603bf0(&g_InitStaticEntryTable_data[189], 0x3d49, sub_140ce7930(frame + 0xbd8, 2));
        atexit(dtor_141793500);
    } catch (...) {
        throw;
    }
}
