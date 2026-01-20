void setup() {
  Serial.begin(115200);
  delay(2000);  // Give time for Serial Monitor to open
  Serial.println("\n");
  Serial.println("=== ESP32 Board Technical Specs ===");

  // Get and print MAC address
   String mac = WiFi.macAddress();
   Serial.println("WiFi MAC Address: " + mac);

  Serial.print("Chip Model: ");
  Serial.println(ESP.getChipModel());

  Serial.print("Chip Revision: ");
  Serial.println(ESP.getChipRevision());

  Serial.print("Number of CPU Cores: ");
  Serial.println(ESP.getChipCores());

  Serial.print("CPU Frequency: ");
  Serial.print(getCpuFrequencyMhz());
  Serial.println(" MHz");

  Serial.print("Flash Chip Size: ");
  Serial.print(ESP.getFlashChipSize() / (1024 * 1024));
  Serial.println(" MB");

  Serial.print("Flash Speed: ");
  Serial.print(ESP.getFlashChipSpeed() / 1000000);
  Serial.println(" MHz");

  Serial.print("Free Heap Size: ");
  Serial.print(ESP.getFreeHeap() / 1024);
  Serial.println(" KB");

  Serial.print("Sketch Size: ");
  Serial.print(ESP.getSketchSize() / 1024);
  Serial.println(" KB");

  Serial.print("Free Sketch Space: ");
  Serial.print(ESP.getFreeSketchSpace() / 1024);
  Serial.println(" KB");

  Serial.print("SDK Version: ");
  Serial.println(ESP.getSdkVersion());

  Serial.print("EFuse MAC Address: ");
  Serial.println(ESP.getEfuseMac(), HEX);

  Serial.println("===================================");
}

void loop() {
  // ESP.restart(); // reset the device
  delay(10000);
}
