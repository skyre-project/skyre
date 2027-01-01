// name: BShkbAnimationGraph::NotifyAnimationGraph  // src: COMMUNITY (CrashLogger; the code agrees: looks up event id and calls behavior graph handleEvent)
// sub_140bcf690: TLS-tagged hash lookup on a1->[0x200] table, then virtual dispatch; returns bool.
#include "mem_context.h"
#include "mem_context.h"
#include "types/ahkpWorld.h"
#include "types/BShkbHkxDB__ProjectDBData.h"
#include "types/bhkSerializable.h"
#include "types/Struct_140bcf570.h"
#include "types/hkbBehaviorGraph.h"
#include "types/BShkbAnimationGraph.h"
#include <intrin.h>
#include <string.h>
#include "hash_map.h"
#include "global_names.h"  // global names


extern "C" unsigned int DAT_14369a278;

extern "C" char* hkbContext_ctor(char* a, char* b, char* c, char* d, unsigned long long e);  // 140acae30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool sub_140bcf690(BShkbAnimationGraph* self, unsigned long long* eventKey /* src: GUESS (high) */) throw(...) {
    AutoMemContext tag(MC_HAVOK_BEHAVIOR);
    bool handled = false;
    hkbBehaviorGraph* a = self->behaviorGraph;
    if (a && a->isActive) {
        BShkbHkxDB__ProjectDBData* d = self->projectDBData;
        if (d && d->phkbProjectData) {
            unsigned int value;
            if (hash_map::TableOf<uint64_t, uint32_t>(d->eventIdMap).Find(*eventKey, value)) {
                unsigned eventIndex = value;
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
    return handled;
}
