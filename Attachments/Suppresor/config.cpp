class CfgPatches
{
	class KF_308SM_Suppressor
	{
		units[]=
		{
			"KF_308SM_Suppressor"
		};
		weapons[]={};
		requiredVersion=0.1;
		requiredAddons[]=
		{
			"DZ_Data",
			"DZ_Weapons_Muzzles"
		};
	};
};
class cfgVehicles
{
	class ItemSuppressor;
	class M4_Suppressor;
	class ON_338_Suppressor: M4_Suppressor
	{
		displayName="Mk18 Mjölnir suppressor";
		descriptionShort="A heavy-duty suppressor engineered for the MK18 Mjölnir chambered in .338 Lapua Magnum. Designed to reduce muzzle flash, recoil, and acoustic signature, it allows operators to engage long-range targets with improved stealth and shot stability.";
		itemSize[]={3,1};
		model="MK18_Mjolnir\Attachments\Suppresor\sup.p3d";
		inventorySlot[]=
		{
			"weaponMuzzle"
		};
		noiseShootModifier=-0.89999998;
		class DamageSystem
		{
			class GlobalHealth
			{
				class Health
				{
					hitpoints=99999;
					healthLevels[]=
					{
						
						{
							1,
							
							{
								"MK18_Mjolnir\Attachments\Suppresor\data\suppr.rvmat"
							}
						},
						
						{
							0.69999999,
							
							{
								"MK18_Mjolnir\Attachments\Suppresor\data\suppr.rvmat"
							}
						},
						
						{
							0.5,
							
							{
								"MK18_Mjolnir\Attachments\Suppresor\data\suppr_damage.rvmat"
							}
						},
						
						{
							0.30000001,
							
							{
								"MK18_Mjolnir\Attachments\Suppresor\data\suppr_damage.rvmat"
							}
						},
						
						{
							0,
							
							{
								"MK18_Mjolnir\Attachments\Suppresor\data\suppr_destruct.rvmat"
							}
						}
					};
				};
			};
		};
		class Particles
		{
			class OnFire
			{
				class MuzzleFlash
				{
					overrideParticle="weapon_shot_fnx_02";
					onlyWithinHealthLabel[]={0,3};
				};
				class Ruined
				{
					onlyWithinHealthLabel[]={4,4};
					illuminateWorld=1;
				};
			};
			class OnOverheating
			{
				shotsToStartOverheating=3;
				maxOverheatingValue=10;
				overheatingDecayInterval=1;
				class SmokeTrail
				{
					overrideParticle="smoking_barrel_small";
					onlyWithinRainLimits[]={0,0.2};
				};
				class SmokingBarrelHotSteamSmall
				{
					overrideParticle="smoking_barrel_steam_small";
					positionOffset[]={0,0.1,0};
					onlyWithinOverheatLimits[]={0,1};
					onlyWithinRainLimits[]={0.2,1};
				};
			};
		};
	};
};
class CfgSlots
{
	class Slot_sup
	{
		name="sup";
		displayName="test Suppressor";
		ghostIcon="supressor";
	};
};
class CfgNonAIVehicles
{
	class ProxyAttachment;
	class Proxysup: ProxyAttachment
	{
		scope=2;
		inventorySlot[]=
		{
			"weaponMuzzle"
		};
		model="MK18_Mjolnir\Attachments\Suppresor\sup.p3d";
		ghostIcon="supressor";
	};
};
