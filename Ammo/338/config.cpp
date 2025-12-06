class CfgPatches
{
	class ON_Ammo_338LM
	{
		units[] = {};
		weapons[] = {};
		requiredVersion = 0.1;
		requiredAddons[] = {"DZ_Weapons_Ammunition"};
		magazines[] = {"ON_Ammo_338LM"};
		ammo[] = {"ON_Bullet_338LM"};
	};
};
class cfgMagazines
{
	class Ammunition_Base;
	class ON_Ammo_338LM: Ammunition_Base
	{
		scope = 2;
		displayName = ".338LM";
		descriptionShort = "The .338 Lapua Magnum is a high-velocity, long-range precision cartridge engineered for anti-personnel engagements beyond traditional sniper distances. Designed to maintain lethal energy past 1,000 meters, these rounds deliver exceptional penetration, stable ballistic performance, and devastating terminal impact. Issued for specialized marksman platforms, the .338 Lapua Magnum is the cartridge of choice when first-shot effect and target neutralization are mandatory.";
		model = "MK18_Mjolnir\Ammo\338\338.p3d";
		weight = 60;
		count = 10;
		itemSize[]={1,2};
		ammo = "ON_Bullet_338LM";
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints = 200;
					healthLevels[] = {{1.0,{"MK18_Mjolnir\Ammo\338\data\ammo.rvmat"}},{0.7,{"MK18_Mjolnir\Ammo\338\data\ammo.rvmat"}},{0.5,{"MK18_Mjolnir\Ammo\338\data\ammo_damage.rvmat"}},{0.3,{"MK18_Mjolnir\Ammo\338\data\ammo_damage.rvmat"}},{0.0,{"MK18_Mjolnir\Ammo\338\data\ammo_destruct.rvmat"}}};
				};
			};
		};
	};
};
class CfgAmmo
{
	class Bullet_Base;
	class ON_Bullet_338LM: Bullet_Base
	{
		scope = 2;
		cartridge = "FxCartridge_762";
		casing = "FxCartridge_762";
		round = "FxRound_308Win";
		spawnPileType = "ON_Ammo_338LM";
		hit = 12;
		indirectHit = 0;
		indirectHitRange = 0;
		visibleFire = 22;
		audibleFire = 22;
		visibleFireTime = 4;
		airLock = 1;
		initSpeed = 900;
		typicalSpeed = 900;
		airFriction = -0.00066;
		caliber = 1.5;
		deflecting = 20;
		damageBarrel = 0;
		damageBarrelDestroyed = 0;
		weight = 0.0162;
		impactBehaviour = 1;
		class DamageApplied
		{
			type = "Projectile";
			dispersion = 0;
			bleedThreshold = 1;
			class Health
			{
				damage = 147;
			};
			class Blood
			{
				damage = 100;
			};
			class Shock
			{
				damage = 125;
			};
		};
		class NoiseHit
		{
			strength = 40;
			type = "shot";
		};
	};
};
class cfgAmmoTypes
{
	class AType_ON_Bullet_338LM
	{
		name = "ON_Bullet_338LM";
	};
};
