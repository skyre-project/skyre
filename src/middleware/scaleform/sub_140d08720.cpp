// name: GHashSetBase<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp, GFxResourceWeakLib::ResourceNode::HashOp, GAllocatorGH<GFxResourceWeakLib::ResourceNode, 2>, GHashsetCachedEntry<GFxResourceWeakLib::ResourceNode, GFxResourceWeakLib::ResourceNode::HashOp> >::setRawCapacity  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 1 matched callees agree; declared void GHashSetBase<GFxResourceWeakLib::ResourceNode,GFxResourceWeakLib::ResourceNode::HashOp,GFxResourceWeakLib::ResourceNode::HashOp,GAllocatorGH<GFxResourceWeakLib::ResourceNode,2>,GHashsetCachedEntry<GFxResourceWeakLib::ResourceNode,GFxResourceWeakLib::ResourceNode::HashOp> >::setRawCapacity(void *,unsigned __int64))
// sub_140d08720 -- resize/clear an open-addressed table (32-byte slots, key@+0x10, empty=-2); n==0 frees, else rehash into pow2 slots
#include "mem_tag_smart_ptr_rwlock.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

namespace {
// Struct_140d08720_140d08720: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d08720_140d08720 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140d08720_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d08720_off {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_140d08720_nt_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d08720_nt_b {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_140d08720_off_b: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d08720_off_b {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_140d08720_nt: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d08720_nt {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140d08720_nt) == 0x10, "Struct_140d08720_nt layout");
}

extern "C" float crt_logf(float);  // 1415a993c
extern "C" long long GFxResourceWeakLib_ResourceNode_HashOp_operator(void*, void*);  // 140d07010
extern "C" void GHashSetBase_GFxResourceWeakLib_ResourceNode_Add(void*, void*, void*, long long);  // 140d06700
extern "C" void sub_140d08720(long long* t, void* arg, unsigned long long n) {
    if (n == 0) {
        if (*t != 0) {
            long long off = 0;
            long long cnt = ((Struct_140d08720_140d08720*)(*t))->unk08 + 1;
            do {
                if (((Struct_140d08720_off*)((char*)off + *t))->unk10 != -2) *(long long*)(off + 0x10 + *t) = -2;
                off += 0x20;
                cnt -= 1;
            } while (cnt != 0);
            ((void (*)(void*, long long))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, *t);
            *t = 0;
        }
        return;
    }
    long long sz;
    if (n < 8) {
        sz = 8;
    } else {
        float f = n - 1;
        f = crt_logf(f);
        sz = 1LL << ((unsigned char)(int)(f / 0.6931472f + 1.0f) & 0x3f);
    }
    int tag = 2;
    Struct_140d08720_nt* nt = (Struct_140d08720_nt*)((void* (*)(void*, long long, void*))VT(GMemory_pGlobalHeap, 0x50))(GMemory_pGlobalHeap, sz * 0x20 + 0x10, &tag);
    long long off = 0;
    nt->unk00 = 0;
    nt->unk08 = sz - 1;
    long long o2 = off;
    for (; sz != 0; sz -= 1) {
        ((Struct_140d08720_nt_b*)((char*)nt + o2))->unk10 = -2;
        o2 += 0x20;
    }
    if (*t != 0) {
        long long cnt = ((Struct_140d08720_140d08720*)(*t))->unk08 + 1;
        do {
            long long base = *t;
            if (((Struct_140d08720_off_b*)((char*)off + base))->unk10 != -2) {
                long long h = GFxResourceWeakLib_ResourceNode_HashOp_operator(&tag, (void*)(off + base + 0x20));
                GHashSetBase_GFxResourceWeakLib_ResourceNode_Add(&nt, arg, (void*)(off + base + 0x20), h);
                ((Struct_140d08720_off_b*)((char*)off + base))->unk10 = -2;
            }
            off += 0x20;
            cnt -= 1;
        } while (cnt != 0);
        ((void (*)(void*, long long))VT(GMemory_pGlobalHeap, 0x60))(GMemory_pGlobalHeap, *t);
    }
    *t = (long long)nt;
}
