# Known differences

This is the list of places where a build from this source is known to behave differently from the original, on
purpose or not yet fixed. Anything else that behaves differently is a bug: please report it
([CONTRIBUTING.md](../CONTRIBUTING.md#reporting-a-difference)).

Bugs of the original stay in, except where the original's result depends on leftover memory: a function that does not
match yet cannot reproduce that, so it does the sensible thing and is listed below until it matches
([CONTRIBUTING.md](../CONTRIBUTING.md)).

## Switched off

- **Bethesda.net**: the in-game mods browser, the account login and the other online services. Their code is in the
  source; builds do not call them.

## Not fixed yet

- **One cell of Apocrypha**: after some other cells have been loaded in the same session, the console command
  `cow DLC2ApocryphaWorld -3 2` puts the player in another cell of Apocrypha (`0401C288`) than the original does
  (`0401C2A4`). Loaded on its own, the cell is right. The cause is not known.

## Memory nobody reads

Some functions pass a pointer to stack memory they never set; what is left there is whatever an earlier function
left, and our functions lay out their locals in a different order, so the leftovers differ. Where somebody has read
the code that receives the pointer and confirmed that it never reads those bytes, the difference is accepted and the
place has a comment that starts with `stack note:` saying which bytes and why nobody reads them. Find them all with
`git grep -n "stack note:"`.

Two of them are different in kind:

- `sub_1410fc260` (`hkgpConvexHullImpl::decimateVertices`): the leftovers are stored, as padding in the records of
  a local array. Nothing reads them, and the array is freed at the end.
- `sub_140b96100` (`hkpMoppModifyVirtualMachine::queryAabbOnTree`, a guess): a state has room for one property, but
  its command stream can set four. The original writes the second and third into padding that nobody reads and the
  fourth over a saved register of its caller. Ours leaves all three out.

## Padding set to zero

The original copies unset padding bytes along with a record. Ours sets them to zero first, so that two runs give the
same memory:

- `sub_140c31850` (`hkConvexListAgent3::registerAgent3`), `sub_140c34ec0` (`hkBvTreeAgent3::registerAgent3`, a guess),
  `sub_140c89ce0` (`hkpTransformAgent::registerAgent`): the padding of the record that registers an agent;
- `sub_141142d30` (`hkgpMesh::locate`): the padding of an empty feature;
- `sub_1401e98e0` (`TESLeveledList::AddCalcedObject`): the padding of the entry that is added;
- `sub_140c57b60` (`hkpExtendedMeshShape::getChildShape`): the unused fourth number of a triangle's corners.

## Values the original reads before setting them

- `sub_14118cae0` (`BSScaleformTexture::InitTexture`, a guess): when it fills the smaller levels of a texture that
  has only opacity, the original reads a height it never set, so those levels come out right only by chance. Ours
  uses the image's real height.

In a few other functions the original returns or tests a variable that one path never sets. Ours leaves it unset on
the same path (the comment there says so), so the value is as undefined as in the original, but not the same one.

## Numbers that are not a number

- `sub_1406cf490` (in `Actor`): when a projectile has hit something and the player is in first person, the original
  compares the weapon's position with zero in a way that takes "not a number" for zero. Ours takes it for different
  from zero. It only matters if a position is already broken.

## Clean-up after an exception

If an exception passes through these functions, the original releases what they hold and ours does not, or not all of
it. The normal way through is the same.

- `sub_14060c550` (sums up the sizes of save files), `sub_14159ff60` (`FutBinaryFileC::openForRead`),
  `sub_141209150` (finds the closest open edge of a path), `sub_1407eb640` (`GrenadeProjectile::GrenadeProjectile`),
  `sub_140503940` (`AutoRegisterPathBuilderFactory::BuildPath`);
- in the Bethesda.net code, which is switched off: `sub_14137ab00`, `sub_141388810`.

## Other text

- `sub_1411a2850` and `sub_1411a2ac0` (libpng's `png_set_cHRM` and `png_set_cHRM_fixed`, a guess) warn about impossible
  colour values in other words than the original.
