// name: hkbBehaviorLinkingUtils::linkCharacter  // src: GUESS (confidence: medium) (links the character's properties, its root behaviour and its animation names, once)
// Connects a character with its behaviour: its properties, the graph's attributes, variables and events, and the animations by
// name. Does nothing if the graph is linked already.
#include "types/hkbBehaviorGraph.h"
#include "types/hkbCharacter.h"
#include "types/hkbCharacterData.h"
#include "types/hkbCharacterSetup.h"

struct hkbCharacterStringData;
struct hkbGenerator;
struct hkbSymbolLinker;
extern "C" void hkbBehaviorLinkingUtils_linkCharacterProperties(hkbCharacterSetup* setup, hkbSymbolLinker* characterPropertyLinker);  // 140b2b300: linkCharacterProperties
extern "C" void hkbBehaviorLinkingUtils_linkBehavior(hkbBehaviorGraph* behavior, hkbSymbolLinker* attributeLinker, hkbSymbolLinker* variableLinker,
                                                     hkbSymbolLinker* eventLinker, hkbSymbolLinker* characterPropertyLinker);  // linkBehavior
extern "C" void hkbBehaviorLinkingUtils_initAnimationBindingSet(hkbCharacterStringData* strings, hkbGenerator* rootGenerator);  // 140b2c410: finds the animations of all clips

extern "C" void sub_140b2aa40(hkbCharacter* character, hkbSymbolLinker* attributeLinker, hkbSymbolLinker* variableLinker,
                              hkbSymbolLinker* eventLinker, hkbSymbolLinker* characterPropertyLinker) {
    hkbBehaviorGraph* behavior = character->behaviorGraph;
    if (!behavior) return;
    hkbCharacterSetup* setup = character->setup;
    if (behavior->isLinked) return;

    hkbBehaviorLinkingUtils_linkCharacterProperties(setup, characterPropertyLinker);
    hkbBehaviorLinkingUtils_linkBehavior(behavior, attributeLinker, variableLinker, eventLinker, characterPropertyLinker);
    hkbBehaviorLinkingUtils_initAnimationBindingSet(setup->data->stringData, behavior->rootGenerator);
}
