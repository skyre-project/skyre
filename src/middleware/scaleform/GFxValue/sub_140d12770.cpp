// name: GHash<GASString, GASMember, GASStringHashFunctor, GAllocatorLH<GASString, 323>, GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashsetNodeEntry_GC<GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeHashF>, GHashSet<GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeHashF, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeAltHashF, GAllocatorLH<GASString, 323>, GHashsetNodeEntry_GC<GHashNode<GASString, GASMember, GASStringHashFunctor>, GHashNode<GASString, GASMember, GASStringHashFunctor>::NodeHashF> > >::Get  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.712, 1 matched callees agree; declared bool GHash<GASString,GASMember,GASStringHashFunctor,GAllocatorLH<GASString,323>,GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashsetNodeEntry_GC<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF>,GHashSet<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeAltHashF,GAllocatorLH<GASString,323>,GHashsetNodeEntry_GC<GHashNode<GASString,GASMember,GASStringHashFunctor>,GHashNode<GASString,GASMember,GASStringHashFunctor>::NodeHashF> > >::Get(GASString const &,GASMember *)const)
// Indexed record lookup (stride 0x30 at *a1+0x18); copies field to a3 and flag byte a3[1].
#include "types/GASString.h"
#include "types/GASMember.h"

namespace {
// Struct_140d12770_object_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d12770_object_el {
    unsigned char _pad_0[0x18];
    unsigned char memberRecord[0x18];  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140d12770_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d12770_rec {
    unsigned char _pad_0[0x8];
    unsigned char memberValue[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d12770_rec) == 0x10, "Struct_140d12770_rec layout");
}
extern "C" long long GHashSetBase_GHashNode_GASString_GASMember_findIndex(void* members, void* keyHolder);  // 140d10dc0
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80

extern "C" char sub_140d12770(void** object /* src: GUESS (low) */, GASString* string, GASMember* out /* src: GUESS (medium) */) {
    long long idx = GHashSetBase_GHashNode_GASString_GASMember_findIndex(object, string);
    if (idx < 0)
        return 0;
    Struct_140d12770_rec* rec = (Struct_140d12770_rec*)&((Struct_140d12770_object_el*)(*object))[idx].memberRecord[0];
    if (!rec)
        return 0;
    if (out) {
        GASValue_assign((unsigned char*)out, (unsigned char*)&rec->memberValue);
        ((unsigned char*)out)[1] = ((char*)rec)[9];
    }
    return 1;
}
