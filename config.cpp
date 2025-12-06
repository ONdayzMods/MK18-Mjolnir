class CfgPatches
{
	class MK18
	{
		requiredAddons[]=
		{
			"DZ_Data",
			"DZ_Characters_Vests",
			"DZ_Scripts",
			"DZ_Characters"
		};
		units[]={};
		weapons[]={};
	};
};
class CfgMods
{
	class MK18
	{
		dir="MK18";
		picture="";
		action="";
		hideName=1;
		hidePicture=1;
		name="MK18";
		credits="O&N";
		author="O&N";
		authorID="0";
		version="1.0";
		extra=0;
		type="mod";
		dependencies[]=
		{
			"World"
		};
		class defs
		{
			class worldScriptModule
			{
				value="";
				files[]=
				{
					"MK18_Mjolnir\Scripts\4_World"
				};
			};
		};
	};
};
