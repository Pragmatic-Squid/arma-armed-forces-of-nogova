class CfgPatches {
    class AFN_Vehicles {
        units[] = {
			"AFN_Ural",
			"AFN_BMP2",
			"AFN_BRDM2"
		};
		
        weapons[] = {};

        requiredVersion = 1.14;

        requiredAddons[] = {
			"CAWheeled",
			"CATracked",
			"AFN_Infantry"
        };
    };
};

class CfgVehicleClasses {
    class AFN_Transport {
        displayName = "AFN Transport";
    };

    class AFN_Armored {
        displayName = "AFN Armored";
    };
};

class CfgVehicles {
		class Ural;
		class UAZ;
		class UAZMG;
		class BRDM2;
		class ZSU;
		class T72;
		class BMP2;
		
		class AFN_Ural : Ural {
			displayName = "AFN Ural";
			scope = 2;
			side = 1;
			faction = "AFN";
			vehicleClass = "AFN_Transport";
			
			crew = "AFN_TDF_Crewman";
			typicalCargo[] = {"AFN_TDF_Rifleman", "AFN_TDF_Rifleman", "AFN_TDF_AT_Soldier"};
		};
		
		class AFN_BMP2 : BMP2 {
			displayName = "AFN BMP-2";
			scope = 2;
			side = 1;
			faction = "AFN";
			vehicleClass = "AFN_Armored";
			
			crew = "AFN_TDF_Crewman";
			typicalCargo[] = {"AFN_TDF_Rifleman", "AFN_TDF_Rifleman"};
		};
		
		class AFN_BRDM2 : BRDM2 {
			displayName = "AFN BRDM-2";
			scope = 2;
			side = 1;
			faction = "AFN";
			vehicleClass = "AFN_Armored";
			
			crew = "AFN_TDF_Crewman";
			typicalCargo[] = {"AFN_TDF_Rifleman", "AFN_TDF_Rifleman"};
		};
};