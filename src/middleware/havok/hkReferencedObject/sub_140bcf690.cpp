// name: BShkbAnimationGraph::NotifyAnimationGraph  // src: COMMUNITY (CrashLogger; the code agrees: looks up event id and calls behavior graph handleEvent)
// sub_140bcf690: TLS-tagged hash lookup on a1->[0x200] table, then virtual dispatch; returns bool.
#include "types/ahkpWorld.h"
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/bhkSerializable.h"
#include "types/Struct_140bcf570.h"
#include "types/hkbBehaviorGraph.h"
#include "types/BShkbAnimationGraph.h"
#include <intrin.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bcf690_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bcf690_bucket {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bcf690_bucket) == 0x20, "Struct_140bcf690_bucket layout");
}

namespace {
// Struct_140bcf690_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bcf690_e {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int eventIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bcf690_e) == 0x18, "Struct_140bcf690_e layout");
}

extern "C" unsigned int DAT_14369a278;

extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope() { *slot = old; }
};
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool sub_140bcf690(BShkbAnimationGraph* self, unsigned long long* eventKey /* src: GUESS (high) */) {
    char** tlsArr = (char**)__readgsqword(0x58);
    unsigned* slot = (unsigned*)(tlsArr[g_tls_index] + 0x768);
    TagScope tag(slot, 0x3a);
    bool handled = false;
    hkbBehaviorGraph* a = self->behaviorGraph;
    if (a && a->isActive) {
        BShkbHkxDB__ProjectDBData* d = self->projectDBData;
        if (d && d->phkbProjectData) {
            unsigned keyHash;
            BSCRC32_CRC_8Bytes(&keyHash, *eventKey);
            Struct_140bcf690_bucket* bucket = (Struct_140bcf690_bucket*)d->eventIdMapEntries;
            if (bucket) {
                Struct_140bcf690_e* e = &((Struct_140bcf690_e*)bucket)[(keyHash & (unsigned)(d->eventIdMapCapacity - 1))];
                if (e->next) {
                    while (e->key != *eventKey) {
                        e = (Struct_140bcf690_e*)e->next;
                        if ((unsigned long long)e == (unsigned long long)d->eventIdMapSentinel)
                            return handled;
                    }
                    unsigned eventIndex = e->eventIndex;
                    ahkpWorld* world;
                    bhkSerializable* r12 = (bhkSerializable*)self->physicsWorld;
                    if (r12)
                        world = r12->GetWorld2();
                    else
                        world = 0;
                    char buf[120];
                    hkbContext_ctor(buf, (char*)&self->characterInstance, (char*)world, 0, 0);
                    hkbBehaviorGraph* v14 = self->behaviorGraph;
                    // ONE 0x18-byte event record (retail rsp+0x38: id; +0x40: payload, sender = 0), was two locals
                    struct {
                        unsigned id;
                        unsigned pad;
                        unsigned long long payload;
                        unsigned long long sender;
                    } ev;
                    ev.id = eventIndex;
                    ev.payload = 0;
                    ev.sender = 0;
                    ((void (*)(hkbBehaviorGraph*, void*, void*))(*(const hkbBehaviorGraph_vtbl**)v14)->handleEvent)(v14, buf, &ev);
                    handled = buf[0x30] != 0;
                }
            }
        }
    }
    return handled;
}
