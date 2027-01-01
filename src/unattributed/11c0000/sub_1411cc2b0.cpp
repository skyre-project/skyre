// name: ResolveHashedRefObject  // src: GUESS (confidence: low) (lazy-inits a static hash table, looks up a refcounted object by vtable key, swaps it into *outRef wi)
// sub_1411cc2b0: lazy-init hash lookup via vtable key; swaps refcounted result into *a2 and releases the old one.
#include "types/IMovementParameters.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/PathingStreamLoadGame.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "creator_managers.h"

namespace {
// Struct_1411cc2b0_found: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411cc2b0_found {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cc2b0_found) == 0x10, "Struct_1411cc2b0_found layout");
}

namespace {
// Struct_1411cc2b0_outRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411cc2b0_outRef {
    void* ref;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cc2b0_outRef) == 0x8, "Struct_1411cc2b0_outRef layout");
}

// Opaque_1411cc2b0_found: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411cc2b0_found;

namespace {
// Struct_1411cc2b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411cc2b0_entry {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* creator;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411cc2b0_entry) == 0x18, "Struct_1411cc2b0_entry layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" char sub_1411cc2b0(PathingStreamLoadGame* self /* src: GUESS (medium) */, Struct_1411cc2b0_outRef* outRef /* src: GUESS (medium) */) {
    unsigned hashKey;  // src: GUESS (low) (value fetched via vtable slot 0x20)
    unsigned bucketHash;  // src: GUESS (low) (hash of hashKey)
    Opaque_1411cc2b0_found* found;  // src: GUESS (medium) (result object returned by lookup)
    self->DoRead_4(&hashKey);
    if (hashKey) {
        found = 0;
        creator_managers::MovementParameterTypes* movementParameterTypes = creator_managers::MovementParameterTypes::GetSingleton();
        BSCRC32_CRC_4Bytes(&bucketHash, hashKey);  // CRC32Calculator::Hash32
        if (movementParameterTypes->creators.entries) {
            unsigned long long index = bucketHash & (unsigned)(movementParameterTypes->creators.capacity - 1);  // src: GUESS (medium) (bucket index)
            Struct_1411cc2b0_entry* entry = (Struct_1411cc2b0_entry*)((char*)(movementParameterTypes->creators.entries) + 0x18 * index);  // src: GUESS (medium) (hash node)
            if (entry->next) {
                while (entry->key != hashKey) {
                    entry = (Struct_1411cc2b0_entry*)entry->next;
                    if ((char*)entry == (char*)movementParameterTypes->creators.sentinel)
                        goto LABEL_10;
                }
                {
                    char* obj = (char*)entry->creator;  // src: GUESS (medium) (refcounted value in node)
                    if (obj)
                        found = (Opaque_1411cc2b0_found*)(*(void* (**)(void*, void*))(*(char**)obj + 8))(obj, (char*)movementParameterTypes->creators.sentinel);
                }
            }
        }
    LABEL_10: {
        void* old = outRef->ref;  // src: GUESS (medium) (previously held result)
        if (found != old) {
            // take a reference on the new object before dropping the old one
            if (found)
                _InterlockedIncrement((volatile long*)((Struct_1411cc2b0_found*)found)->refCount);
            outRef->ref = found;
            if (old) {
                if (_InterlockedExchangeAdd((volatile long*)((Struct_1411cc2b0_found*)old)->refCount, -1) == 1)
                    ((PolymorphicObject*)old)->DeletingDtor(1);
            }
        }
    }
        ((IMovementParameters*)outRef->ref)->Read(self);
        return 1;
    } else {
        Struct_1411cc2b0_found* old = (Struct_1411cc2b0_found*)outRef->ref;  // src: GUESS (medium) (previously held result)
        if (old) {
            outRef->ref = 0;
            if (_InterlockedExchangeAdd((volatile long*)old->refCount, -1) == 1)
                ((PolymorphicObject*)old)->DeletingDtor(1);
        }
        return 1;
    }
}
