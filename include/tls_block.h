// tls_block.h -- ModuleTlsBlock: a typing VIEW of this module's thread-local block, the per-thread copy of the .tls
// section that retail code reaches as ((char**)__readgsqword(0x58))[_tls_index].
// Members sit at their retail offsets, read off the accesses of the functions that use the block
// (the per-function SHAPE structs this type replaces agree on each one); every unk<offset> is a slot of unknown purpose.
// This header defines NO thread variables and no labels: the block's contents and the names of its slots
// (core1_tlsAllocTag, boot_tls2a08, *_tls<hex>) belong to our tools and src/initdata/
// tls_template.asm, which this view never touches. Name src: GUESS (confidence: medium) (the per-thread block of the
// module's TLS; the two named slots follow CLAUDE.md: +0x768 = core1_tlsAllocTag, +0x2A08 = CRT _Init_thread_epoch).
#pragma once
#include <stddef.h>

struct ModuleTlsBlock {
    unsigned char _pad_0[0x5D4];
    unsigned int unk5D4;                // 5D4
    unsigned char unk5D8;               // 5D8
    unsigned char _pad_5D9[0x17];
    void* unk5F0;                       // 5F0
    void* unk5F8;                       // 5F8
    unsigned char unk600;               // 600
    unsigned char _pad_601[0x7];
    void* unk608;                       // 608
    unsigned char _pad_610[0x4];
    int unk614;                         // 614
    unsigned char _pad_618[0x8];
    void* unk620;                       // 620
    unsigned char _pad_628[0x8];
    void* unk630;                       // 630
    void* unk638;                       // 638
    void* unk640;                       // 640
    void* unk648;                       // 648
    unsigned char _pad_650[0x8];
    long long unk658;                   // 658
    unsigned char _pad_660[0x10];
    unsigned int unk670;                // 670
    unsigned char _pad_674[0x4];
    unsigned char unk678;               // 678
    unsigned char _pad_679[0x7];
    void* unk680;                       // 680
    unsigned int unk688;                // 688
    unsigned char _pad_68C[0x4];
    void* unk690;                       // 690
    unsigned char _pad_698[0x8];
    void* unk6A0;                       // 6A0
    unsigned char _pad_6A8[0xC];
    int unk6B4;                         // 6B4
    unsigned int unk6B8;                // 6B8
    unsigned char _pad_6BC[0x4];
    void* unk6C0;                       // 6C0
    unsigned char _pad_6C8[0xA0];
    unsigned int allocTag;              // 768  core1_tlsAllocTag: the allocation tag of this thread (src: GUESS (confidence: medium))
    unsigned char _pad_76C[0x8];
    unsigned int unk774;                // 774
    unsigned char _pad_778[0x118];
    void* unk890;                       // 890
    unsigned int unk898;                // 898
    unsigned char _pad_89C[0x14C];
    unsigned int unk9E8;                // 9E8
    unsigned char _pad_9EC[0x4];
    unsigned int unk9F0;                // 9F0
    unsigned char _pad_9F4[0x4];
    float unk9F8;                       // 9F8
    float unk9FC;                       // 9FC
    unsigned char _pad_A00[0x2000];
    void* unk2A00;                      // 2A00
    int initThreadEpoch;                // 2A08 CRT _Init_thread_epoch (boot_tls2a08) (src: CRT_LIB)
};
static_assert(offsetof(ModuleTlsBlock, unk5D4) == 0x5D4, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk600) == 0x600, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk658) == 0x658, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk6A0) == 0x6A0, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk6C0) == 0x6C0, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, allocTag) == 0x768, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk898) == 0x898, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk9F8) == 0x9F8, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, unk2A00) == 0x2A00, "ModuleTlsBlock layout");
static_assert(offsetof(ModuleTlsBlock, initThreadEpoch) == 0x2A08, "ModuleTlsBlock layout");
static_assert(sizeof(ModuleTlsBlock) == 0x2A10, "ModuleTlsBlock layout");
